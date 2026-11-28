/*
 * XREFs of ?_InitSource@CAssocExtensionElement@@MEAAJXZ @ 0x18003CF00
 * Callers:
 *     ?SetKey@CAssocShellElement@@UEAAJPEBG@Z @ 0x1800D6C40 (-SetKey@CAssocShellElement@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?EnumerateProgIdsForFileAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z @ 0x18003C2C8 (-EnumerateProgIdsForFileAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUBrowserRegistryCacheEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardMergeHelper@PEAUBrowserRegistryCacheEntry@@@@@@QEAAXXZ @ 0x18004043C (-RemoveAll@-$CTSimpleArray@PEAUBrowserRegistryCacheEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUBr.c)
 *     ?_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z @ 0x1800A51E0 (-_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z.c)
 *     ?CreateStateRepositoryQuerySource@StateRepoHelpers@@YAJPEBG0PEAPEAUIQuerySource@@@Z @ 0x180192ADC (-CreateStateRepositoryQuerySource@StateRepoHelpers@@YAJPEBG0PEAPEAUIQuerySource@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CAssocExtensionElement::_InitSource(CAssocExtensionElement *this, __int64 a2, int a3)
{
  _QWORD *v3; // rdi
  struct CProgidArray *v5; // r8
  unsigned __int64 v6; // rbx
  StateRepoHelpers *v7; // rcx
  int StateRepositoryQuerySource; // eax
  struct IQuerySource **v9; // r9
  unsigned int v10; // edi
  __int64 v11; // rdx
  __int64 v12; // r9
  unsigned __int16 v14[4]; // [rsp+20h] [rbp-30h] BYREF
  unsigned __int64 v15; // [rsp+28h] [rbp-28h]
  __int64 v16; // [rsp+30h] [rbp-20h]
  __int64 v17; // [rsp+38h] [rbp-18h]
  char v18; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  v3 = (_QWORD *)((char *)this + 208);
  v6 = 0LL;
  if ( (int)_QuerySourceCreateFromKey(
              *((HKEY *)this + 7),
              *((const unsigned __int16 **)this + 6),
              a3,
              (struct IQuerySource **)this + 26) >= 0 )
  {
    *((_QWORD *)this + 3) = *v3;
    *v3 = 0LL;
    return 0LL;
  }
  v7 = (StateRepoHelpers *)*((_QWORD *)this + 6);
  *(_QWORD *)v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0;
  StateRepositoryQuerySource = StateRepoHelpers::EnumerateProgIdsForFileAssociations(v7, v14, v5);
  v10 = StateRepositoryQuerySource;
  if ( StateRepositoryQuerySource >= 0 )
  {
    if ( v15 != 1 )
    {
      v10 = -2147023741;
      v11 = 2413LL;
      v12 = 2147943555LL;
      goto LABEL_5;
    }
    StateRepositoryQuerySource = StateRepoHelpers::CreateStateRepositoryQuerySource(
                                   **(StateRepoHelpers ***)v14,
                                   *((const unsigned __int16 **)this + 6),
                                   (const unsigned __int16 *)this + 12,
                                   v9);
    v10 = StateRepositoryQuerySource;
    if ( StateRepositoryQuerySource < 0 )
    {
      v11 = 2414LL;
      goto LABEL_4;
    }
    if ( v15 )
    {
      do
        CoTaskMemFree(*(LPVOID *)(*(_QWORD *)v14 + 8 * v6++));
      while ( v6 < v15 );
    }
    CTSimpleArray<BrowserRegistryCacheEntry *,4294967294,CTPolicyCoTaskMem<BrowserRegistryCacheEntry *>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>,CSimpleArrayStandardMergeHelper<BrowserRegistryCacheEntry *>>::RemoveAll(v14);
    CTSimpleArray<BrowserRegistryCacheEntry *,4294967294,CTPolicyCoTaskMem<BrowserRegistryCacheEntry *>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>,CSimpleArrayStandardMergeHelper<BrowserRegistryCacheEntry *>>::RemoveAll(v14);
    return 0LL;
  }
  v11 = 2411LL;
LABEL_4:
  v12 = (unsigned int)StateRepositoryQuerySource;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\assocelem.cpp",
    (const char *)v12);
  if ( v15 )
  {
    do
      CoTaskMemFree(*(LPVOID *)(*(_QWORD *)v14 + 8 * v6++));
    while ( v6 < v15 );
  }
  CTSimpleArray<BrowserRegistryCacheEntry *,4294967294,CTPolicyCoTaskMem<BrowserRegistryCacheEntry *>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>,CSimpleArrayStandardMergeHelper<BrowserRegistryCacheEntry *>>::RemoveAll(v14);
  CTSimpleArray<BrowserRegistryCacheEntry *,4294967294,CTPolicyCoTaskMem<BrowserRegistryCacheEntry *>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>,CSimpleArrayStandardMergeHelper<BrowserRegistryCacheEntry *>>::RemoveAll(v14);
  return v10;
}
