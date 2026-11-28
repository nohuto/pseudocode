/*
 * XREFs of sub_1800C826C @ 0x1800C826C
 * Callers:
 *     sub_1800047A0 @ 0x1800047A0 (sub_1800047A0.c)
 *     sub_1800071B0 @ 0x1800071B0 (sub_1800071B0.c)
 *     sub_180111C38 @ 0x180111C38 (sub_180111C38.c)
 *     sub_1801120C0 @ 0x1801120C0 (sub_1801120C0.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C8560 @ 0x1800C8560 (sub_1800C8560.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

int __fastcall sub_1800C826C(__int64 a1, int a2, int a3, int a4, int a5, int a6)
{
  DWORD Time; // ebx
  __int64 v10; // rax
  _DWORD *v11; // rcx
  __int64 v12; // rcx
  int v14; // [rsp+38h] [rbp-D0h] BYREF
  int v15; // [rsp+3Ch] [rbp-CCh] BYREF
  DWORD v16; // [rsp+40h] [rbp-C8h] BYREF
  int v17; // [rsp+44h] [rbp-C4h] BYREF
  DWORD v18; // [rsp+48h] [rbp-C0h] BYREF
  int v19; // [rsp+4Ch] [rbp-BCh] BYREF
  int v20; // [rsp+50h] [rbp-B8h] BYREF
  char v21[32]; // [rsp+58h] [rbp-B0h] BYREF
  int *v22; // [rsp+78h] [rbp-90h]
  __int64 v23; // [rsp+80h] [rbp-88h]
  _SYSTEMTIME *v24; // [rsp+88h] [rbp-80h]
  __int64 v25; // [rsp+90h] [rbp-78h]
  DWORD *v26; // [rsp+98h] [rbp-70h]
  __int64 v27; // [rsp+A0h] [rbp-68h]
  DWORD *v28; // [rsp+A8h] [rbp-60h]
  __int64 v29; // [rsp+B0h] [rbp-58h]
  int *v30; // [rsp+B8h] [rbp-50h]
  __int64 v31; // [rsp+C0h] [rbp-48h]
  int *v32; // [rsp+C8h] [rbp-40h]
  __int64 v33; // [rsp+D0h] [rbp-38h]
  int *v34; // [rsp+D8h] [rbp-30h]
  __int64 v35; // [rsp+E0h] [rbp-28h]
  int *v36; // [rsp+E8h] [rbp-20h]
  __int64 v37; // [rsp+F0h] [rbp-18h]
  int *v38; // [rsp+F8h] [rbp-10h]
  __int64 v39; // [rsp+100h] [rbp-8h]

  if ( dword_18075A5B0 == 1 )
  {
    GetSystemTime(&SystemTime);
    dword_180760608 = timeGetTime();
  }
  if ( (dword_180760600 & 1) == 0 )
  {
    dword_180760600 |= 1u;
    dword_180760604 = timeGetTime();
  }
  Time = timeGetTime();
  v16 = Time - dword_180760604;
  v18 = Time - dword_180760608;
  v10 = sub_1800C8560();
  v11 = *(_DWORD **)(v10 + 8);
  if ( *v11 > 5u )
  {
    LODWORD(v10) = sub_18010E4F4(v11, 0x400000000000LL);
    if ( (_BYTE)v10 )
    {
      v23 = 4LL;
      v22 = &dword_18075A5B0;
      v26 = &v18;
      v28 = &v16;
      v30 = &v20;
      v32 = &v14;
      v15 = a5;
      v34 = &v15;
      v36 = &v17;
      v19 = a6;
      v38 = &v19;
      v24 = &SystemTime;
      v25 = 16LL;
      v27 = 4LL;
      v29 = 4LL;
      v20 = a3;
      v31 = 4LL;
      v14 = a2;
      v33 = 4LL;
      v35 = 4LL;
      v17 = a4;
      v37 = 4LL;
      v39 = 4LL;
      LODWORD(v10) = sub_1800AEDB0(v12, byte_180655033, 0LL, 0LL, 0xBu, (PEVENT_DATA_DESCRIPTOR)v21);
    }
  }
  ++dword_18075A5B0;
  dword_180760604 = Time;
  return v10;
}
