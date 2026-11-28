/*
 * XREFs of sub_180513000 @ 0x180513000
 * Callers:
 *     sub_180512E80 @ 0x180512E80 (sub_180512E80.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800AF01C @ 0x1800AF01C (sub_1800AF01C.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_18010D330 @ 0x18010D330 (sub_18010D330.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     sub_18014A484 @ 0x18014A484 (sub_18014A484.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_180513000(__int64 a1, __int64 a2)
{
  int v4; // edi
  int v5; // esi
  int v6; // eax
  __int64 v7; // rax
  _DWORD *v8; // rbx
  DWORD CurrentThreadId; // eax
  const GUID *v10; // rax
  ULONG v11; // edx
  __int64 v12; // [rsp+30h] [rbp-29h] BYREF
  DWORD v13; // [rsp+38h] [rbp-21h] BYREF
  char v14[32]; // [rsp+40h] [rbp-19h] BYREF
  DWORD *v15; // [rsp+60h] [rbp+7h]
  int v16; // [rsp+68h] [rbp+Fh]
  int v17; // [rsp+6Ch] [rbp+13h]
  __int64 *v18; // [rsp+70h] [rbp+17h]
  int v19; // [rsp+78h] [rbp+1Fh]
  int v20; // [rsp+7Ch] [rbp+23h]

  v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 80LL))(a2, 1LL);
  v5 = 4;
  v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 80LL))(a2, 4LL);
  if ( v4 == 1 )
  {
    if ( v6 )
    {
      v12 = 0LL;
      v5 = 3;
      sub_1800CA7D0(&v12);
      if ( (*(int (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)a2 + 88LL))(
             a2,
             0LL,
             &unk_18060B958,
             &v12) >= 0
        && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v12 + 24LL))(v12) == 1 )
      {
        v5 = 2;
      }
      sub_1800CA7D0(&v12);
    }
    else
    {
      v5 = 1;
    }
  }
  sub_18010D330(a1);
  v7 = *(_QWORD *)(a1 + 48);
  v8 = *(_DWORD **)(v7 + 40);
  if ( *v8 > 5u && sub_18010E4F4(*(_QWORD *)(v7 + 40), 0x400000000000LL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v17 = 0;
    v20 = 0;
    v13 = CurrentThreadId;
    v15 = &v13;
    v18 = &v12;
    v16 = 4;
    LODWORD(v12) = v5;
    v19 = 4;
    v10 = (const GUID *)sub_18014A484(a1);
    sub_1800AEDB0(
      (__int64)v8,
      byte_18065499A,
      (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
      v10,
      v11,
      (PEVENT_DATA_DESCRIPTOR)v14);
  }
  sub_1800AF01C(a1);
}
