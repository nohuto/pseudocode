/*
 * XREFs of ?CreateInstance@?$CComObject@VCConnectionInfoList@@@ATL@@SAJPEAPEAV12@@Z @ 0x18023DBE0
 * Callers:
 *     ?CreateInstance@CConnectionInfoList@@SAJPEAPEAUIConnectionInfoListInternal@@@Z @ 0x18023DCD8 (-CreateInstance@CConnectionInfoList@@SAJPEAPEAUIConnectionInfoListInternal@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D6C0 (--2@YAPEAX_K@Z.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Init@CComSafeDeleteCriticalSection@ATL@@QEAAJXZ @ 0x18001C258 (-Init@CComSafeDeleteCriticalSection@ATL@@QEAAJXZ.c)
 *     ??0?$CComObject@VCConnectionInfoList@@@ATL@@QEAA@PEAX@Z @ 0x18023D614 (--0-$CComObject@VCConnectionInfoList@@@ATL@@QEAA@PEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ATL::CComObject<CConnectionInfoList>::CreateInstance(CConnectionInfoList **a1)
{
  CConnectionInfoList **v1; // r15
  int v3; // r14d
  CConnectionInfoList *v4; // rax
  CConnectionInfoList *v5; // rsi
  CConnectionInfoList *v7; // [rsp+70h] [rbp+18h]

  v1 = a1;
  if ( !a1 )
    return 2147500035LL;
  *a1 = 0LL;
  v3 = -2147024882;
  try
  {
    v4 = (CConnectionInfoList *)operator new(0x60uLL);
    if ( v4 )
      v5 = ATL::CComObject<CConnectionInfoList>::CComObject<CConnectionInfoList>(v4);
    else
      v5 = 0LL;
    v7 = v5;
  }
  catch ( ... )
  {
    v1 = a1;
    v3 = -2147024882;
    v5 = v7;
  }
  if ( v5 )
  {
    v3 = ATL::CComSafeDeleteCriticalSection::Init((_RTL_CRITICAL_SECTION *)((char *)v5 + 16));
    if ( v3 >= 0 )
      v3 = 0;
    if ( v3 )
    {
      (*(void (__fastcall **)(CConnectionInfoList *, __int64))(*(_QWORD *)v5 + 48LL))(v5, 1LL);
      v5 = 0LL;
    }
  }
  *v1 = v5;
  return (unsigned int)v3;
}
