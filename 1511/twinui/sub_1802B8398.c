/*
 * XREFs of sub_1802B8398 @ 0x1802B8398
 * Callers:
 *     sub_1802B2E48 @ 0x1802B2E48 (sub_1802B2E48.c)
 *     sub_1802B7C2C @ 0x1802B7C2C (sub_1802B7C2C.c)
 * Callees:
 *     sub_180210904 @ 0x180210904 (sub_180210904.c)
 *     sub_1802B2750 @ 0x1802B2750 (sub_1802B2750.c)
 *     sub_1802B77F4 @ 0x1802B77F4 (sub_1802B77F4.c)
 */

void __fastcall sub_1802B8398(__int64 a1, _QWORD *a2)
{
  __int64 (__fastcall ***v4)(_QWORD, const IID *, __int64 *); // rcx
  __int64 v5; // rcx
  IUnknown *v6; // rbx
  char v7; // al
  char v8; // [rsp+30h] [rbp+8h] BYREF

  v4 = *(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 256);
  if ( v4 )
  {
    if ( (int)sub_1802B2750(v4, &v8) >= 0 )
    {
      v6 = *(IUnknown **)(a1 + 256);
      v7 = sub_1802B77F4(v5, a2);
      sub_180210904(v6, v7);
    }
  }
}
