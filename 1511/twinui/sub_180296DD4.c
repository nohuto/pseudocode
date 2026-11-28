/*
 * XREFs of sub_180296DD4 @ 0x180296DD4
 * Callers:
 *     sub_18029587C @ 0x18029587C (sub_18029587C.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800AF01C @ 0x1800AF01C (sub_1800AF01C.c)
 *     sub_1800C70FC @ 0x1800C70FC (sub_1800C70FC.c)
 *     sub_18014A484 @ 0x18014A484 (sub_18014A484.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

void __fastcall sub_180296DD4(__int64 a1, int a2)
{
  _DWORD *v3; // rdi
  const GUID *v4; // rax
  ULONG v5; // edx
  DWORD CurrentThreadId; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v7[32]; // [rsp+40h] [rbp-58h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+60h] [rbp-38h]
  int v9; // [rsp+68h] [rbp-30h]
  int v10; // [rsp+6Ch] [rbp-2Ch]
  int *v11; // [rsp+70h] [rbp-28h]
  int v12; // [rsp+78h] [rbp-20h]
  int v13; // [rsp+7Ch] [rbp-1Ch]
  int v14; // [rsp+A8h] [rbp+10h] BYREF

  v14 = a2;
  sub_1800C70FC(a1);
  v3 = *(_DWORD **)(*(_QWORD *)(a1 + 48) + 40LL);
  if ( *v3 > 5u )
  {
    v10 = 0;
    v13 = 0;
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v11 = &v14;
    v9 = 4;
    v12 = 4;
    v4 = (const GUID *)sub_18014A484(a1);
    sub_1800AEDB0(
      (__int64)v3,
      byte_18064592D,
      (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
      v4,
      v5,
      (PEVENT_DATA_DESCRIPTOR)v7);
  }
  sub_1800AF01C(a1);
}
