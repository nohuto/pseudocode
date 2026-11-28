/*
 * XREFs of sub_180037250 @ 0x180037250
 * Callers:
 *     sub_180037450 @ 0x180037450 (sub_180037450.c)
 *     sub_1803FA210 @ 0x1803FA210 (sub_1803FA210.c)
 * Callees:
 *     sub_180037190 @ 0x180037190 (sub_180037190.c)
 *     sub_18003730C @ 0x18003730C (sub_18003730C.c)
 *     sub_18008E1A0 @ 0x18008E1A0 (sub_18008E1A0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180037250(__int64 a1)
{
  __int64 (__fastcall *v2)(__int64); // rdi
  char v3; // al
  __int64 v4; // rax
  int v5; // ebx
  __int64 v6; // rax
  int v7; // ecx
  _DWORD *v9; // rax
  _DWORD *v10; // rax
  _BYTE v11[16]; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v12[16]; // [rsp+30h] [rbp-28h] BYREF

  v2 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 200) + 96LL);
  if ( v2 == sub_18008E1A0 )
    v3 = sub_18008E1A0(a1 + 200);
  else
    v3 = v2(a1 + 200);
  if ( v3 )
  {
    v9 = (_DWORD *)sub_18003730C(a1, v11);
    v5 = v9[2] - *v9;
    v10 = (_DWORD *)sub_180037190(a1, (__int64)v12);
    v7 = *v10 - v10[2];
  }
  else
  {
    v4 = sub_18003730C(a1, v12);
    v5 = *(_DWORD *)(v4 + 12) - *(_DWORD *)(v4 + 4);
    v6 = sub_180037190(a1, (__int64)v11);
    v7 = *(_DWORD *)(v6 + 4) - *(_DWORD *)(v6 + 12);
  }
  return (unsigned int)(v5 + v7);
}
