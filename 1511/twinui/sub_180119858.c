/*
 * XREFs of sub_180119858 @ 0x180119858
 * Callers:
 *     sub_18009FD84 @ 0x18009FD84 (sub_18009FD84.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     sub_1801355FC @ 0x1801355FC (sub_1801355FC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

char __fastcall sub_180119858(const WCHAR **a1, const WCHAR **a2, int *a3, __int64 a4, __int64 a5, __int64 a6)
{
  char result; // al
  __int64 v11; // rdx
  int v12; // ecx
  __int64 v13; // r10
  int v14; // [rsp+30h] [rbp-79h] BYREF
  BOOL fPending; // [rsp+34h] [rbp-75h] BYREF
  LPVOID Context; // [rsp+38h] [rbp-71h] BYREF
  _BYTE v17[32]; // [rsp+40h] [rbp-69h] BYREF
  const WCHAR *v18; // [rsp+60h] [rbp-49h] BYREF
  const WCHAR *v19[3]; // [rsp+70h] [rbp-39h] BYREF
  int v20; // [rsp+88h] [rbp-21h]
  int v21; // [rsp+8Ch] [rbp-1Dh]
  __int64 v22; // [rsp+90h] [rbp-19h]
  int v23; // [rsp+98h] [rbp-11h]
  int v24; // [rsp+9Ch] [rbp-Dh]
  __int64 v25; // [rsp+A0h] [rbp-9h]
  int v26; // [rsp+A8h] [rbp-1h]
  int v27; // [rsp+ACh] [rbp+3h]
  __int64 v28; // [rsp+B0h] [rbp+7h]
  int v29; // [rsp+B8h] [rbp+Fh]
  int v30; // [rsp+BCh] [rbp+13h]

  if ( (dword_18075FF88 & 1) == 0 )
  {
    dword_18075FF88 |= 1u;
    atexit(sub_180176D30);
  }
  InitOnceBeginInitialize(&stru_18075FF90, 0, &fPending, &Context);
  if ( fPending )
  {
    qword_18075FF98 = (__int64)off_1805F17E0;
    Context = &qword_18075FF98;
    v11 = *(_QWORD *)(sub_1801355FC() + 8);
    dword_18075FFAC = 1;
    qword_18075FFA0 = v11;
    byte_18075FFA8 = 0;
    (*(void (__fastcall **)(__int64 *))(qword_18075FF98 + 8))(&qword_18075FF98);
    InitOnceComplete(&stru_18075FF90, 0, &qword_18075FF98);
  }
  result = (char)Context;
  if ( **((_DWORD **)Context + 1) > 5u )
  {
    result = sub_18010E4F4(*((_QWORD *)Context + 1), 0x200000000000LL);
    if ( result )
    {
      sub_1800C7728(&v18, *a1);
      sub_1800C7728(v19, *a2);
      v12 = *a3;
      v21 = 0;
      v24 = 0;
      v27 = 0;
      v30 = 0;
      v19[2] = (const WCHAR *)&v14;
      v25 = a5;
      v14 = v12;
      v28 = a6;
      v20 = 4;
      v22 = a4;
      v23 = 1;
      v26 = 4;
      v29 = 1;
      return sub_1800AEDB0(v13, byte_180643AD5, 0LL, 0LL, 8u, (PEVENT_DATA_DESCRIPTOR)v17);
    }
  }
  return result;
}
