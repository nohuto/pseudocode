/*
 * XREFs of sub_1802D0FCC @ 0x1802D0FCC
 * Callers:
 *     sub_1802D0E40 @ 0x1802D0E40 (sub_1802D0E40.c)
 * Callees:
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1802D0F24 @ 0x1802D0F24 (sub_1802D0F24.c)
 *     sub_1802D1278 @ 0x1802D1278 (sub_1802D1278.c)
 *     sub_1802D1408 @ 0x1802D1408 (sub_1802D1408.c)
 *     sub_1802D15E8 @ 0x1802D15E8 (sub_1802D15E8.c)
 */

void __fastcall sub_1802D0FCC(__int64 a1)
{
  int v1; // ebx
  unsigned __int8 v2; // r14
  char v3; // r15
  char v5; // bp
  unsigned __int64 v6; // rsi
  int v7; // ecx
  int v8; // eax
  unsigned int v9; // [rsp+30h] [rbp-48h] BYREF
  int v10; // [rsp+34h] [rbp-44h] BYREF
  __int16 dwItem1; // [rsp+38h] [rbp-40h] BYREF
  int dwItem1_2; // [rsp+3Ah] [rbp-3Eh]
  __int16 dwItem1_6; // [rsp+3Eh] [rbp-3Ah]
  int v14; // [rsp+40h] [rbp-38h]

  v1 = 0;
  v2 = 0;
  v3 = 0;
  v5 = 0;
  while ( 1 )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 64));
    v6 = *(_QWORD *)(a1 + 32);
    if ( !v6 )
    {
      *(_BYTE *)(a1 + 56) = 0;
      v3 = 1;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 64));
    if ( (qword_18075F640 & 8) != 0 )
      sub_1802D15E8(v7, (unsigned int)&unk_18065B120, v6, v2, v1, v5);
    if ( v3 )
      break;
    v2 = 0;
    v8 = sub_1802D1408(a1, v6, &v9, &v10);
    v5 = v8;
    if ( v8 >= 0 )
    {
      v1 = 0;
      if ( v10 )
      {
        dwItem1_6 = 0;
        v14 = 0;
        dwItem1_2 = 20;
        dwItem1 = 10;
        SHChangeNotify(0x4000000, 0x1000u, &dwItem1, 0LL);
      }
      goto LABEL_15;
    }
    if ( v8 != -2147023786 )
      goto LABEL_15;
    if ( ++v1 > 3 )
    {
      if ( (dword_18075F600 & 0x40) != 0 )
        sub_1800E4BD8(qword_18075F5C0, &stru_180659270, -2147023786);
LABEL_15:
      sub_1802D1278(a1, v6, v9);
      sub_1802D0F24(a1, v6);
    }
    else
    {
      v2 = 1;
      Sleep(0x64u);
    }
  }
}
