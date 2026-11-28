/*
 * XREFs of sub_18044E2A0 @ 0x18044E2A0
 * Callers:
 *     sub_18016AC80 @ 0x18016AC80 (sub_18016AC80.c)
 * Callees:
 *     sub_18044E1B8 @ 0x18044E1B8 (sub_18044E1B8.c)
 */

__int64 __fastcall sub_18044E2A0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  IID *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r8
  unsigned int v10; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = (IID *)CoTaskMemAlloc(0xB0uLL);
  if ( v6 )
  {
    v10 = 1;
    *v6 = stru_1805EED80;
    sub_18044E1B8(v7, &v10, (__int64)v6);
    *a2 = 11;
    *a3 = v8;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
