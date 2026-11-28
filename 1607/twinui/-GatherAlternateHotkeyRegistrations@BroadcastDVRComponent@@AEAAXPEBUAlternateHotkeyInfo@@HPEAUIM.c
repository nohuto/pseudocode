/*
 * XREFs of ?GatherAlternateHotkeyRegistrations@BroadcastDVRComponent@@AEAAXPEBUAlternateHotkeyInfo@@HPEAUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@HPEAH@Z @ 0x180094244
 * Callers:
 *     ?RegisterHotkeysCurrentThread@BroadcastDVRComponent@@AEAAJ_N0@Z @ 0x1800940BC (-RegisterHotkeysCurrentThread@BroadcastDVRComponent@@AEAAJ_N0@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18006A7D4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

void __fastcall BroadcastDVRComponent::GatherAlternateHotkeyRegistrations(
        BroadcastDVRComponent *this,
        const struct AlternateHotkeyInfo *a2,
        int a3,
        struct IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION *a4,
        unsigned int a5,
        int *a6)
{
  int *v6; // r15
  __int64 v7; // rbp
  __int64 v8; // rdi
  __int64 v9; // rsi
  const WCHAR **v10; // r14
  int *v11; // rbx
  unsigned int v12; // edx
  char v13; // cl
  int v14; // eax
  unsigned int v15; // [rsp+50h] [rbp+18h] BYREF

  v6 = a6;
  v15 = 0;
  a5 = 0;
  v7 = a3;
  v8 = *a6;
  if ( a3 > 0 )
  {
    v9 = *a6;
    v10 = (const WCHAR **)((char *)a2 + 16);
    v11 = (int *)((char *)a4 + 16 * v8 + 4 * v8 + 12);
    do
    {
      if ( SHRegGetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR", *(v10 - 1), &v15) >= 0
        && SHRegGetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR", *v10, &a5) >= 0 )
      {
        v12 = v15;
        if ( v15 )
        {
          v13 = a5;
          if ( a5 )
          {
            if ( (a5 & 8) == 0 && v9 < 17 )
            {
              *(v11 - 2) = 0;
              *(v11 - 3) = 1;
              *(v11 - 1) = *((_DWORD *)v10 - 4);
              v14 = *v11 | 0x4000;
              v11[1] = v12;
              *v11 = v14;
              if ( (v13 & 1) != 0 )
                *v11 = v14 | 2;
              if ( (v13 & 2) != 0 )
                *v11 |= 1u;
              if ( (v13 & 4) != 0 )
                *v11 |= 4u;
              LODWORD(v8) = v8 + 1;
              ++v9;
              v11 += 5;
            }
          }
        }
      }
      v10 += 3;
      --v7;
    }
    while ( v7 );
  }
  *v6 = v8;
}
