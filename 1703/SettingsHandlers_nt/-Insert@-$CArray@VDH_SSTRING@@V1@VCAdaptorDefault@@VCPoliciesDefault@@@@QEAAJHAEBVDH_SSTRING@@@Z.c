/*
 * XREFs of ?Insert@?$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAJHAEBVDH_SSTRING@@@Z @ 0x18026CD38
 * Callers:
 *     ?TokenizeString@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGGPEAV?$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@H@Z @ 0x18026DE60 (-TokenizeString@-$CMiscHelpersT@VCEmptyType@@@@SAJPEBGGPEAV-$CArray@VDH_SSTRING@@V1@VCAdaptorDef.c)
 * Callees:
 *     ??0?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x180015F70 (--0-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     memmove_0 @ 0x18001B9D6 (memmove_0.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180086600 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008A900 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Reset@?$SH@PEAGVSH_SSTRING@@@@QEAAXXZ @ 0x180094044 (-Reset@-$SH@PEAGVSH_SSTRING@@@@QEAAXXZ.c)
 *     ?SafeAdd@?$CSafeMath@I$0A@@@SAJIIPEAI@Z @ 0x18026B9D8 (-SafeAdd@-$CSafeMath@I$0A@@@SAJIIPEAI@Z.c)
 *     ?Check2Grow@?$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@IEAAJH@Z @ 0x18026C654 (-Check2Grow@-$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@IEAAJH@Z.c)
 */

__int64 __fastcall CArray<DH_SSTRING,DH_SSTRING,CAdaptorDefault,CPoliciesDefault>::Insert(
        __int64 a1,
        int a2,
        __int64 *a3)
{
  __int64 v4; // rbp
  signed int v5; // ecx
  int v7; // ebx
  int v8; // eax
  int v9; // ecx
  int v10; // edi
  int v11; // ecx
  int v12; // eax
  int v13; // r8d
  _QWORD *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rbx
  __int64 *v17; // rdi
  int v19; // [rsp+40h] [rbp+8h] BYREF

  v4 = a2;
  v5 = *(_DWORD *)(a1 + 4);
  if ( v5 < 0 )
  {
    v7 = -2147418113;
LABEL_9:
    v11 = v7;
LABEL_10:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v11);
    goto LABEL_18;
  }
  v8 = CSafeMath<unsigned int,0>::SafeAdd(v5, 1, &v19);
  v7 = v8;
  if ( v8 >= 0 )
  {
    v10 = v19;
    if ( v19 >= 0 )
      goto LABEL_8;
    v7 = -2147024362;
    v9 = -2147024362;
  }
  else
  {
    v9 = v8;
  }
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v9);
  v10 = v19;
LABEL_8:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  if ( v7 < 0 )
    goto LABEL_9;
  v12 = CArray<DH_SSTRING,DH_SSTRING,CAdaptorDefault,CPoliciesDefault>::Check2Grow((int *)a1, v10);
  v7 = v12;
  if ( v12 < 0 )
  {
    v11 = v12;
    goto LABEL_10;
  }
  v13 = *(_DWORD *)(a1 + 4);
  if ( (int)v4 < v13 )
    memmove_0(
      (void *)(*(_QWORD *)(a1 + 8) + 8 * v4 + 8),
      (const void *)(*(_QWORD *)(a1 + 8) + 8 * v4),
      8LL * (v13 - (int)v4));
  v14 = (_QWORD *)(*(_QWORD *)(a1 + 8) + 8 * v4);
  *v14 = 0LL;
  if ( v14 )
    CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(v14);
  v15 = *(_QWORD *)(a1 + 8);
  v16 = *a3;
  *a3 = 0LL;
  v17 = (__int64 *)(v15 + 8 * v4);
  SH<unsigned short *,SH_SSTRING>::Reset(v17);
  *v17 = v16;
  ++*(_DWORD *)(a1 + 4);
  v7 = 0;
LABEL_18:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  return (unsigned int)v7;
}
