/*
 * XREFs of sub_18007CA24 @ 0x18007CA24
 * Callers:
 *     sub_18007D184 @ 0x18007D184 (sub_18007D184.c)
 *     sub_18007D210 @ 0x18007D210 (sub_18007D210.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18005CB94 @ 0x18005CB94 (sub_18005CB94.c)
 *     sub_18007C558 @ 0x18007C558 (sub_18007C558.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800CF738 @ 0x1800CF738 (sub_1800CF738.c)
 *     sub_18013B16C @ 0x18013B16C (sub_18013B16C.c)
 *     sub_18013FE48 @ 0x18013FE48 (sub_18013FE48.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180275C20 @ 0x180275C20 (sub_180275C20.c)
 */

__int64 __fastcall sub_18007CA24(__int64 a1)
{
  _QWORD *v1; // r12
  int Instance; // r14d
  void *v5; // rdi
  _QWORD *v6; // r12
  LANGID ThreadUILanguage; // ax
  __int64 v8[3]; // [rsp+50h] [rbp-18h] BYREF
  __int64 pvParam; // [rsp+B0h] [rbp+48h] BYREF
  __int64 pFeatureLevel; // [rsp+B8h] [rbp+50h] BYREF
  void *ppIFactory; // [rsp+C0h] [rbp+58h] BYREF
  ID3D11Device *ppDevice; // [rsp+C8h] [rbp+60h] BYREF

  v1 = (_QWORD *)(a1 + 80);
  Instance = 0;
  if ( *(_QWORD *)(a1 + 80) )
  {
    LODWORD(pvParam) = 0;
    pFeatureLevel = 0LL;
    sub_180008184(&pFeatureLevel);
    if ( (**(int (__fastcall ***)(_QWORD, void *, __int64 *))*v1)(*v1, &unk_1805FE5D0, &pFeatureLevel) >= 0 )
      (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)pFeatureLevel + 208LL))(pFeatureLevel, &pvParam);
    if ( !(_DWORD)pvParam )
      sub_180275C20(a1);
    sub_180008184(&pFeatureLevel);
  }
  if ( !*(_DWORD *)(a1 + 176) )
  {
    LODWORD(pvParam) = 0;
    SystemParametersInfoW(0x1042u, 0, &pvParam, 0);
    *(_BYTE *)(a1 + 208) = (_DWORD)pvParam != 0;
  }
  if ( !*v1 )
  {
    ppDevice = 0LL;
    sub_180008184((__int64 *)&ppDevice);
    Instance = D3D11CreateDevice(
                 0LL,
                 D3D_DRIVER_TYPE_HARDWARE,
                 0LL,
                 0x20u,
                 0LL,
                 0,
                 7u,
                 &ppDevice,
                 (D3D_FEATURE_LEVEL *)&pFeatureLevel,
                 0LL);
    if ( Instance == -2005270523 )
    {
      sub_180008184((__int64 *)&ppDevice);
      Instance = D3D11CreateDevice(
                   0LL,
                   D3D_DRIVER_TYPE_WARP,
                   0LL,
                   0x20u,
                   0LL,
                   0,
                   7u,
                   &ppDevice,
                   (D3D_FEATURE_LEVEL *)&pFeatureLevel,
                   0LL);
    }
    if ( Instance >= 0 )
    {
      v8[0] = 0LL;
      Instance = sub_18013FE48(&ppDevice, v8);
      if ( Instance >= 0 )
      {
        ppIFactory = 0LL;
        sub_180008184((__int64 *)&ppIFactory);
        Instance = D2D1CreateFactory(D2D1_FACTORY_TYPE_SINGLE_THREADED, &stru_180602DC0, 0LL, &ppIFactory);
        if ( Instance >= 0 )
        {
          v5 = ppIFactory;
          pvParam = 0LL;
          sub_180008184(&pvParam);
          Instance = (*(__int64 (__fastcall **)(void *, __int64, __int64 *))(*(_QWORD *)v5 + 136LL))(
                       v5,
                       v8[0],
                       &pvParam);
          if ( Instance >= 0 )
          {
            sub_1800CA7D0(v1);
            Instance = DCompositionAttachMouseDragToHwnd(pvParam, &unk_1805FE328, v1);
            if ( Instance >= 0 )
            {
              sub_1800CE624(a1 + 88);
              Instance = CoCreateInstance(&stru_180602E20, 0LL, 1u, &stru_180602D90, (LPVOID *)(a1 + 88));
              if ( Instance >= 0 )
              {
                sub_1800CE624(a1 + 104);
                Instance = CoCreateInstance(&stru_180602E00, 0LL, 1u, &stru_180602DE0, (LPVOID *)(a1 + 104));
              }
            }
          }
          sub_180008184(&pvParam);
        }
        sub_180008184((__int64 *)&ppIFactory);
      }
      sub_180008184(v8);
      if ( Instance >= 0 )
      {
        v6 = (_QWORD *)(a1 + 96);
        sub_1800CE624(a1 + 96);
        Instance = CoCreateInstance(&stru_180602E10, 0LL, 1u, &stru_180602DD0, (LPVOID *)(a1 + 96));
        if ( Instance >= 0 )
        {
          ppIFactory = 0LL;
          sub_180008184((__int64 *)&ppIFactory);
          Instance = (***(__int64 (__fastcall ****)(_QWORD, void *, void **))(a1 + 88))(
                       *(_QWORD *)(a1 + 88),
                       &unk_18061A190,
                       &ppIFactory);
          if ( Instance >= 0 )
          {
            Instance = (*(__int64 (__fastcall **)(_QWORD, void *, __int64))(*(_QWORD *)*v6 + 24LL))(
                         *v6,
                         ppIFactory,
                         1LL);
            if ( Instance >= 0 )
            {
              pvParam = 0LL;
              sub_1800CF738(&pvParam);
              Instance = sub_18013B16C(&pvParam);
              if ( Instance >= 0 )
                Instance = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v6 + 32LL))(*v6, pvParam);
              sub_1800CF738(&pvParam);
            }
          }
          sub_180008184((__int64 *)&ppIFactory);
        }
      }
    }
    ThreadUILanguage = GetThreadUILanguage();
    *(_BYTE *)(a1 + 210) = (unsigned int)sub_18005CB94(ThreadUILanguage) != 0;
    if ( Instance >= 0 )
    {
      Instance = sub_18007C558(a1);
      if ( Instance >= 0 )
      {
        LODWORD(pvParam) = 0;
        LODWORD(ppIFactory) = 4;
        RegGetValueW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Switcher",
          L"AllowSlowAnimations",
          0x10u,
          0LL,
          &pvParam,
          (LPDWORD)&ppIFactory);
        *(_BYTE *)(a1 + 209) = (_DWORD)pvParam != 0;
      }
    }
    sub_180008184((__int64 *)&ppDevice);
  }
  return (unsigned int)Instance;
}
