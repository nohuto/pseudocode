/*
 * XREFs of sub_1C003556C @ 0x1C003556C
 * Callers:
 *     sub_1C0035750 @ 0x1C0035750 (sub_1C0035750.c)
 * Callees:
 *     sub_1C0023240 @ 0x1C0023240 (sub_1C0023240.c)
 *     memmove @ 0x1C00233C0 (memmove.c)
 *     sub_1C0023700 @ 0x1C0023700 (sub_1C0023700.c)
 *     sub_1C003F028 @ 0x1C003F028 (sub_1C003F028.c)
 */

__int64 __fastcall sub_1C003556C(__int64 a1, __int64 a2, unsigned int a3, _DWORD *a4)
{
  __int64 v4; // rsi
  unsigned int v5; // edi
  ULONG v9; // ecx
  ULONG ResultLength; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v12[4]; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v13[16]; // [rsp+48h] [rbp-B8h] BYREF
  int v14; // [rsp+58h] [rbp-A8h]
  int v15; // [rsp+5Ch] [rbp-A4h]
  int v16; // [rsp+60h] [rbp-A0h]
  int v17; // [rsp+64h] [rbp-9Ch]
  int v18; // [rsp+68h] [rbp-98h]
  int v19; // [rsp+6Ch] [rbp-94h]
  int v20; // [rsp+70h] [rbp-90h]
  _BYTE PropertyBuffer[512]; // [rsp+80h] [rbp-80h] BYREF

  v4 = *(_QWORD *)(a1 + 64);
  v5 = 0;
  ResultLength = 0;
  if ( a3 >= 0xE4 )
  {
    sub_1C0023700((__int64 *)a2, 0LL, a3);
    *(_DWORD *)a2 = *(_DWORD *)(v4 + 5312);
    *(_DWORD *)(a2 + 8) = *(_DWORD *)(v4 + 5320);
    *(_DWORD *)(a2 + 12) = *(_DWORD *)(v4 + 5328);
    *(_DWORD *)(a2 + 4) = *(_DWORD *)(v4 + 5336);
    *(_DWORD *)(a2 + 204) = *(_DWORD *)(v4 + 5356);
    v12[2] = 60;
    v12[0] = 5;
    sub_1C003F028(a1, v12, v13);
    *(_DWORD *)(a2 + 32) = v15;
    *(_DWORD *)(a2 + 36) = v16;
    *(_DWORD *)(a2 + 40) = v17;
    *(_DWORD *)(a2 + 44) = v18;
    *(_DWORD *)(a2 + 48) = v19;
    *(_DWORD *)(a2 + 52) = v20;
    *(_DWORD *)(a2 + 56) = v14;
    *(_DWORD *)(a2 + 60) = 32 * *(_DWORD *)(v4 + 1160);
    *(_DWORD *)(a2 + 200) = *(_DWORD *)(v4 + 5344);
    *(_DWORD *)(a2 + 196) = *(_DWORD *)(v4 + 5348);
    *(_DWORD *)(a2 + 192) = *(_DWORD *)(v4 + 5352);
    *(_DWORD *)(a2 + 16) = *(_DWORD *)(v4 + 5316);
    *(_DWORD *)(a2 + 24) = *(_DWORD *)(v4 + 5324);
    *(_DWORD *)(a2 + 28) = *(_DWORD *)(v4 + 5332);
    *(_DWORD *)(a2 + 20) = *(_DWORD *)(v4 + 5340);
    *(_DWORD *)(a2 + 208) = 1;
    *(_DWORD *)(a2 + 212) = 2;
    *(_DWORD *)(a2 + 216) = 3;
    *(_DWORD *)(a2 + 220) = 4;
    *(_DWORD *)(a2 + 224) = 5;
    if ( IoGetDeviceProperty(
           *(PDEVICE_OBJECT *)(v4 + 1024),
           DevicePropertyDeviceDescription,
           0x200u,
           PropertyBuffer,
           &ResultLength) >= 0 )
    {
      v9 = ResultLength;
      if ( ResultLength > 0x78 )
        v9 = 120;
      memmove((void *)(a2 + 68), PropertyBuffer, v9);
      *(_WORD *)(a2 + 186) = 0;
    }
  }
  else
  {
    v5 = -1073741789;
  }
  *a4 = 228;
  return v5;
}
