/*
 * XREFs of ?SetAssocationfromAssociationsXml@@YAJPEAUIStream@@PEBGPEAPEAG@Z @ 0x1800BA94C
 * Callers:
 *     ?ResetDefault@CApplicationAssociationRegistration@@UEAAJPEBGPEAPEAG@Z @ 0x1800A04C0 (-ResetDefault@CApplicationAssociationRegistration@@UEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180048980 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_LoadDefaultAssociationsXml@@YAJPEAUIStream@@AEAV?$CSimplePointerArrayCoTaskMem@UAssociationElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@@@@Z @ 0x1800BA830 (-_LoadDefaultAssociationsXml@@YAJPEAUIStream@@AEAV-$CSimplePointerArrayCoTaskMem@UAssociationEle.c)
 *     UserAssocSet @ 0x1800BB40C (UserAssocSet.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ @ 0x1800BC080 (-RemoveAll@-$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUII.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall SetAssocationfromAssociationsXml(struct IStream *a1, const unsigned __int16 *a2, char **a3)
{
  unsigned __int64 v3; // rbx
  int v6; // eax
  unsigned int v7; // edi
  __int64 v8; // rsi
  __int64 v9; // r14
  unsigned __int64 v10; // rdi
  __int64 v11; // r15
  __int64 v12; // rdx
  __int64 v13; // rcx
  int v14; // eax
  __int64 bIgnoreCase; // [rsp+20h] [rbp-78h]
  __int64 v17; // [rsp+30h] [rbp-68h] BYREF
  unsigned __int64 v18; // [rsp+38h] [rbp-60h]
  __int64 v19; // [rsp+40h] [rbp-58h]
  __int64 v20; // [rsp+48h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v3 = 0LL;
  *a3 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v6 = _LoadDefaultAssociationsXml((__int64)a1, &v17);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x494,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\defaultassociations.cpp",
      (const char *)(unsigned int)v6);
    v9 = v17;
  }
  else
  {
    v8 = 0LL;
    v9 = v17;
    if ( v18 )
    {
      v10 = -1LL;
      while ( 1 )
      {
        v11 = *(_QWORD *)(v9 + 8 * v8);
        if ( CompareStringOrdinal(a2, -1, (LPCWCH)v11, -1, 1) == 2 )
          break;
        if ( ++v8 >= v18 )
          goto LABEL_15;
      }
      UserAssocSet(2u, (unsigned __int16 *)v11, (unsigned __int16 *)(v11 + 1040), 0);
      do
        ++v10;
      while ( *(_WORD *)(v11 + 1040 + 2 * v10) );
      v14 = _AllocStringWorker<CTCoAllocPolicy>(v13, v12, (const WCHAR *)(v11 + 1040), v10, bIgnoreCase, a3);
      v7 = v14;
      if ( v14 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x49C,
          (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\defaultassociations.cpp",
          (const char *)(unsigned int)v14);
    }
    else
    {
LABEL_15:
      v7 = -2147023741;
    }
  }
  if ( v18 )
  {
    do
      CoTaskMemFree(*(LPVOID *)(v9 + 8 * v3++));
    while ( v3 < v18 );
  }
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll(&v17);
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll(&v17);
  return v7;
}
