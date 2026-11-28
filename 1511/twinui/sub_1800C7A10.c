/*
 * XREFs of sub_1800C7A10 @ 0x1800C7A10
 * Callers:
 *     sub_1800C7878 @ 0x1800C7878 (sub_1800C7878.c)
 *     sub_1802A156C @ 0x1802A156C (sub_1802A156C.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800AF01C @ 0x1800AF01C (sub_1800AF01C.c)
 *     sub_1800C70FC @ 0x1800C70FC (sub_1800C70FC.c)
 *     sub_18014A484 @ 0x18014A484 (sub_18014A484.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

void __fastcall sub_1800C7A10(__int64 a1, int a2, int a3)
{
  _DWORD *v4; // rdi
  const GUID *v5; // rax
  DWORD CurrentThreadId; // [rsp+30h] [rbp-29h] BYREF
  _BYTE v7[32]; // [rsp+40h] [rbp-19h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+60h] [rbp+7h]
  __int64 v9; // [rsp+68h] [rbp+Fh]
  int *v10; // [rsp+70h] [rbp+17h]
  __int64 v11; // [rsp+78h] [rbp+1Fh]
  int *v12; // [rsp+80h] [rbp+27h]
  __int64 v13; // [rsp+88h] [rbp+2Fh]
  int v14; // [rsp+C8h] [rbp+6Fh] BYREF
  int v15; // [rsp+D0h] [rbp+77h] BYREF

  v15 = a3;
  v14 = a2;
  sub_1800C70FC(a1);
  v4 = *(_DWORD **)(*(_QWORD *)(a1 + 48) + 40LL);
  if ( *v4 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v10 = &v14;
    v12 = &v15;
    v9 = 4LL;
    v11 = 4LL;
    v13 = 4LL;
    v5 = (const GUID *)sub_18014A484(a1);
    sub_1800AEDB0(
      (__int64)v4,
      byte_180645D77,
      (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
      v5,
      5u,
      (PEVENT_DATA_DESCRIPTOR)v7);
  }
  sub_1800AF01C(a1);
}
