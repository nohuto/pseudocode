/*
 * XREFs of sub_1800551C8 @ 0x1800551C8
 * Callers:
 *     sub_1800550F0 @ 0x1800550F0 (sub_1800550F0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180054540 @ 0x180054540 (sub_180054540.c)
 *     sub_180054F88 @ 0x180054F88 (sub_180054F88.c)
 *     sub_180054FA8 @ 0x180054FA8 (sub_180054FA8.c)
 *     sub_18013625C @ 0x18013625C (sub_18013625C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800551C8(__int64 a1)
{
  int v2; // ebx
  __int64 v3; // rbx
  __int64 (__fastcall *v4)(__int64); // rsi
  int v5; // eax
  UINT v6; // r8d
  LSTATUS ValueW; // eax
  DWORD v8; // ecx
  LSTATUS v9; // eax
  UINT v10; // r8d
  __int64 pcbData; // [rsp+70h] [rbp+20h] BYREF
  DWORD pvData; // [rsp+78h] [rbp+28h] BYREF

  if ( *(_QWORD *)(a1 + 40) )
  {
    v2 = 0;
    if ( !*(_BYTE *)(a1 + 74) )
    {
      v2 = sub_180054FA8(a1);
      if ( v2 >= 0 && !*(_BYTE *)(a1 + 73) )
      {
        pcbData = *(_QWORD *)(a1 + 40);
        v3 = pcbData;
        sub_180007414(&pcbData);
        v4 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 48LL);
        if ( v4 == sub_180054540 )
          v5 = sub_180054540(v3);
        else
          v5 = v4(v3);
        v2 = v5;
        if ( v5 >= 0 )
        {
          *(_BYTE *)(a1 + 74) = 1;
          if ( (*(_BYTE *)(a1 + 80) & 0x40) != 0 || (v6 = *(_DWORD *)(a1 + 84)) == 0 || *(_BYTE *)(a1 + 72) )
            v2 = sub_180054F88(a1);
          else
            SetTimer(*(HWND *)(a1 + 64), 1uLL, v6, 0LL);
        }
        sub_18013625C(&pcbData);
      }
    }
  }
  else
  {
    v2 = -2147418113;
  }
  if ( *(_BYTE *)(a1 + 74) && *(_BYTE *)(a1 + 76) )
  {
    LODWORD(pcbData) = 4;
    ValueW = RegGetValueW(
               HKEY_LOCAL_MACHINE,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ActivateTimeout",
               0LL,
               0x10u,
               0LL,
               &pvData,
               (LPDWORD)&pcbData);
    v8 = pvData;
    if ( ValueW )
      v8 = 17000;
    if ( v8 && (*(_BYTE *)(a1 + 80) & 0x10) == 0 )
    {
      pvData = 4;
      v9 = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ActivateTimeout",
             0LL,
             0x10u,
             0LL,
             &pcbData,
             &pvData);
      v10 = pcbData;
      if ( v9 )
        v10 = 17000;
      LODWORD(pcbData) = v10;
      SetTimer(*(HWND *)(a1 + 64), 3uLL, v10, 0LL);
    }
  }
  return (unsigned int)v2;
}
