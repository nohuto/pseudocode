/*
 * XREFs of sub_18008D990 @ 0x18008D990
 * Callers:
 *     sub_180066140 @ 0x180066140 (sub_180066140.c)
 *     sub_1800661E0 @ 0x1800661E0 (sub_1800661E0.c)
 * Callees:
 *     sub_180037020 @ 0x180037020 (sub_180037020.c)
 *     sub_18006B340 @ 0x18006B340 (sub_18006B340.c)
 *     sub_18007A000 @ 0x18007A000 (sub_18007A000.c)
 *     sub_18008CDAC @ 0x18008CDAC (sub_18008CDAC.c)
 *     sub_18008F7E0 @ 0x18008F7E0 (sub_18008F7E0.c)
 *     sub_180090870 @ 0x180090870 (sub_180090870.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18008D990(__int64 a1)
{
  int v1; // eax
  __int64 v3; // rbx
  int v4; // ecx
  __int64 (__fastcall *v5)(__int64, unsigned int *, unsigned int, __int64); // rdi
  void (__fastcall ***v6)(_QWORD, _DWORD *, volatile signed __int32 **); // rdi
  int v7; // eax
  int v8; // ecx
  __int64 (__fastcall *v9)(__int64, int *); // rdi
  __int64 result; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  volatile signed __int32 *v14; // rbx
  __int64 (__fastcall *v15)(volatile signed __int32 *); // rdi
  volatile signed __int32 *v16; // [rsp+20h] [rbp-20h] BYREF
  int v17; // [rsp+28h] [rbp-18h] BYREF
  int v18; // [rsp+2Ch] [rbp-14h]
  int v19; // [rsp+30h] [rbp-10h]
  int v20; // [rsp+34h] [rbp-Ch]

  v1 = *(_DWORD *)(a1 + 48);
  v3 = *(_QWORD *)(a1 + 80);
  v4 = *(_DWORD *)(a1 + 52);
  v17 = v1;
  v19 = v1 + 1;
  v18 = v4;
  v20 = v4 + 1;
  v5 = *(__int64 (__fastcall **)(__int64, unsigned int *, unsigned int, __int64))(*(_QWORD *)v3 + 24LL);
  if ( v5 == sub_18007A000 )
    sub_18007A000(v3, (unsigned int *)&v17, 0, 0LL);
  else
    v5(v3, (unsigned int *)&v17, 0, 0LL);
  v6 = *(void (__fastcall ****)(_QWORD, _DWORD *, volatile signed __int32 **))(a1 + 240);
  v16 = 0LL;
  (**v6)(v6, &dword_1805EEBE0, &v16);
  v7 = *(_DWORD *)(a1 + 60) - *(_DWORD *)(a1 + 52);
  v17 = 0;
  v18 = 0;
  v8 = *(_DWORD *)(a1 + 56) - *(_DWORD *)(a1 + 48);
  v20 = v7;
  v19 = v8;
  v9 = *(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v16 + 104LL);
  if ( (char *)v9 == (char *)sub_18008F7E0 )
  {
    sub_18008F7E0(v16, &v17);
  }
  else if ( v9 == sub_18006B340 )
  {
    sub_18006B340((__int64)v16, &v17);
  }
  else
  {
    v9((__int64)v16, &v17);
  }
  result = sub_18008CDAC(a1);
  v14 = v16;
  if ( v16 )
  {
    v16 = 0LL;
    v15 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL);
    if ( (char *)v15 == (char *)sub_180090870 )
    {
      return sub_180090870(v14, v11, v12, v13);
    }
    else if ( v15 == sub_180037020 )
    {
      return sub_180037020(v14);
    }
    else
    {
      return v15(v14);
    }
  }
  return result;
}
