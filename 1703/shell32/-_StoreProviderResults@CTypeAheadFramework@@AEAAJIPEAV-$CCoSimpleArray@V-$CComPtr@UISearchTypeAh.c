/*
 * XREFs of ?_StoreProviderResults@CTypeAheadFramework@@AEAAJIPEAV?$CCoSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@PEAUIObjectArray@@@Z @ 0x18046A240
 * Callers:
 *     ?ResultsReady@CTypeAheadFramework@@UEAAJPEBG0PEAUIObjectArray@@AEBU_GUID@@@Z @ 0x180468230 (-ResultsReady@CTypeAheadFramework@@UEAAJPEBG0PEAUIObjectArray@@AEBU_GUID@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x1801FD890 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ?s_CreateInstance@CRichTypeAheadResult@@SAJPEAUITextTypeAheadResult@@AEBU_GUID@@PEAPEAX@Z @ 0x18046D61C (-s_CreateInstance@CRichTypeAheadResult@@SAJPEAUITextTypeAheadResult@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CTypeAheadFramework::_StoreProviderResults(void *a1, unsigned int a2, _QWORD *a3, __int64 *a4)
{
  __int64 v4; // rax
  signed int v7; // ebx
  unsigned int v8; // esi
  unsigned int v9; // ebp
  __int64 v10; // rax
  const struct _GUID *v11; // rdx
  __int64 v12; // rdx
  void **v13; // rdx
  void *v15; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v16; // [rsp+68h] [rbp+10h] BYREF
  struct ITextTypeAheadResult *v17; // [rsp+70h] [rbp+18h] BYREF

  v16 = a2;
  v15 = a1;
  v4 = a3[1];
  v7 = v4 != 0 ? 0x80004005 : 0;
  if ( !v4 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(*a4 + 24))(a4, &v16);
    if ( v7 >= 0 )
    {
      v8 = 25;
      v9 = 0;
      if ( v16 < 0x19 )
        v8 = v16;
      if ( v8 )
      {
        do
        {
          if ( v7 < 0 )
            break;
          v10 = *a4;
          v17 = 0LL;
          v7 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, GUID *, struct ITextTypeAheadResult **))(v10 + 32))(
                 a4,
                 v9,
                 &GUID_bcc6d6e8_7c46_47bd_90fe_ef28b703d1b4,
                 &v17);
          if ( v7 >= 0 )
          {
            v15 = 0LL;
            v7 = CRichTypeAheadResult::s_CreateInstance(v17, v11, &v15);
            if ( v7 >= 0 )
            {
              v12 = a3[1];
              v7 = 0;
              if ( v12 != a3[3]
                || (v7 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                           (__int64)a3,
                           v12 + 1),
                    v7 >= 0) )
              {
                v13 = (void **)(*a3 + 8 * a3[1]++);
                if ( v13 )
                {
                  *v13 = v15;
                  if ( v15 )
                    (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 8LL))(v15);
                }
              }
            }
            ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v15);
          }
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v17);
          ++v9;
        }
        while ( v9 < v8 );
      }
    }
  }
  return (unsigned int)v7;
}
