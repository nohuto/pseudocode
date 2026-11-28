/*
 * XREFs of sub_180595ECC @ 0x180595ECC
 * Callers:
 *     sub_180595C1C @ 0x180595C1C (sub_180595C1C.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     __alloca_probe @ 0x18015A880 (__alloca_probe.c)
 *     sub_18048FE80 @ 0x18048FE80 (sub_18048FE80.c)
 *     sub_180595DAC @ 0x180595DAC (sub_180595DAC.c)
 */

int sub_180595ECC(_QWORD a1, __int64 a2, ...)
{
  __int64 v3; // rdx
  __int64 v4; // r9
  _DWORD **v5; // rax
  __int64 v6; // r10
  int v8; // [rsp+20h] [rbp-1078h]
  __int64 v9; // [rsp+40h] [rbp-1058h] BYREF
  _BYTE v10[32]; // [rsp+48h] [rbp-1050h] BYREF
  const WCHAR *v11; // [rsp+68h] [rbp-1030h] BYREF
  WCHAR v12[2048]; // [rsp+80h] [rbp-1018h] BYREF
  __int64 v13; // [rsp+10B0h] [rbp+18h] BYREF
  va_list va; // [rsp+10B0h] [rbp+18h]
  __int64 v15; // [rsp+10B8h] [rbp+20h]
  va_list va1; // [rsp+10C0h] [rbp+28h] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v13 = va_arg(va1, _QWORD);
  v15 = va_arg(va1, _QWORD);
  memset(v12, 0, sizeof(v12));
  v9 = 0LL;
  sub_18048FE80((__int64)v12, v3, &v9, v4, v8, a2, (__int64)va);
  v5 = (_DWORD **)sub_180595DAC();
  if ( *v5[1] > 5u )
  {
    sub_1800C7728(&v11, v12);
    LODWORD(v5) = sub_1800AEDB0(v6, (unsigned __int8 *)&unk_18064F6DF, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)v10);
  }
  return (int)v5;
}
