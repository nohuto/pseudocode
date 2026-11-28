/*
 * XREFs of ?_HandleNormalLayoutEnvChange@CAppLayoutOperation@@IEAAJPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x1805AE900
 * Callers:
 *     ?ChangeLayoutEnvironment@TabletModePositionerOperation@@UEAAJAEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x18052D590 (-ChangeLayoutEnvironment@TabletModePositionerOperation@@UEAAJAEBULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800CE8C0 (-IsBiDiLocale@@YAHK@Z.c)
 *     GetThreadUILanguage_0 @ 0x1801CEAD2 (GetThreadUILanguage_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?ComputeLayoutEnvMaxApps@ImmersiveApplicationLayout@@YAIPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z @ 0x18057913C (-ComputeLayoutEnvMaxApps@ImmersiveApplicationLayout@@YAIPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z.c)
 */

__int64 __fastcall CAppLayoutOperation::_HandleNormalLayoutEnvChange(
        CAppLayoutOperation *this,
        const struct LAYOUT_ENVIRONMENT_DETAILS *a2)
{
  int v4; // edi
  const struct LAYOUT_ENVIRONMENT_DETAILS *v5; // rdx
  enum DEVICE_SCALE_FACTOR v6; // r8d
  unsigned int v7; // r13d
  LANGID ThreadUILanguage_0; // ax
  unsigned int v9; // r14d
  int v10; // ebx
  __int64 v11; // r12
  __int64 v12; // rbx
  __int64 v13; // rbx
  bool v14; // al
  int v15; // eax
  __int64 v17[2]; // [rsp+30h] [rbp-10h] BYREF
  int v18; // [rsp+80h] [rbp+40h] BYREF
  unsigned int v19; // [rsp+90h] [rbp+50h] BYREF
  __int64 v20; // [rsp+98h] [rbp+58h] BYREF

  v4 = 0;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 200LL))(*((_QWORD *)this + 4));
  (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 4) + 248LL))(*((_QWORD *)this + 4), 2LL);
  v7 = ImmersiveApplicationLayout::ComputeLayoutEnvMaxApps(a2, v5, v6);
  if ( (*(unsigned int (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 4) + 80LL))(*((_QWORD *)this + 4), 5LL) <= v7
    || (*(int (__fastcall **)(_QWORD, _QWORD, unsigned int *))(**((_QWORD **)this + 4) + 152LL))(
         *((_QWORD *)this + 4),
         0LL,
         &v19) < 0
    || (v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 4) + 240LL))(*((_QWORD *)this + 4), v19),
        v4 >= 0) )
  {
    ThreadUILanguage_0 = GetThreadUILanguage_0();
    if ( (unsigned int)IsBiDiLocale(ThreadUILanguage_0) )
    {
      v9 = 0;
      v10 = 1;
    }
    else
    {
      v10 = -1;
      v9 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 72LL))(*((_QWORD *)this + 4)) - 1;
    }
    v11 = v10;
    while ( (*(unsigned int (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 4) + 80LL))(
              *((_QWORD *)this + 4),
              1LL) > v7 )
    {
      if ( v4 < 0 )
        return (unsigned int)v4;
      v18 = 0;
      v17[0] = 0LL;
      v12 = *((_QWORD *)this + 4);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v17);
      if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v12 + 88LL))(
             v12,
             v9,
             &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98,
             v17) >= 0 )
      {
        v20 = 0LL;
        v13 = v17[0];
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
        if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 32LL))(v13, &v20) >= 0 )
          (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v20 + 72LL))(v20, &v18);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
      }
      v14 = 0;
      if ( !v18 )
      {
        v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 4) + 240LL))(*((_QWORD *)this + 4), v9);
        v14 = v4 >= 0;
      }
      if ( v11 == -1 || !v14 )
      {
        v15 = -1;
        if ( v11 == 1 )
          v15 = 1;
        v9 += v15;
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v17);
    }
    if ( v4 >= 0 && !(*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 72LL))(*((_QWORD *)this + 4)) )
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 4) + 224LL))(
                             *((_QWORD *)this + 4),
                             0LL,
                             0LL,
                             0LL);
  }
  return (unsigned int)v4;
}
