/*
 * XREFs of sub_1805BABC4 @ 0x1805BABC4
 * Callers:
 *     sub_1805B6420 @ 0x1805B6420 (sub_1805B6420.c)
 *     sub_1805B6AF0 @ 0x1805B6AF0 (sub_1805B6AF0.c)
 *     sub_1805B6F10 @ 0x1805B6F10 (sub_1805B6F10.c)
 * Callees:
 *     sub_1801380D4 @ 0x1801380D4 (sub_1801380D4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802F02D0 @ 0x1802F02D0 (sub_1802F02D0.c)
 *     sub_1805B3220 @ 0x1805B3220 (sub_1805B3220.c)
 *     sub_1805BAD80 @ 0x1805BAD80 (sub_1805BAD80.c)
 *     sub_1805BBA58 @ 0x1805BBA58 (sub_1805BBA58.c)
 *     sub_1805BBEB8 @ 0x1805BBEB8 (sub_1805BBEB8.c)
 */

__int64 __fastcall sub_1805BABC4(__int64 a1, char a2)
{
  __int64 result; // rax
  __int64 v5; // rdi
  _OWORD *v6; // rdx
  bool v7; // zf
  __int64 v8; // rdi
  __int64 v9; // rdi
  __int128 v10; // [rsp+20h] [rbp-28h] BYREF

  if ( !*(_DWORD *)(a1 + 444)
    || *(_DWORD *)(a1 + 264)
    || !(*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 80) + 88LL))(*(_QWORD *)(a1 + 80))
    || (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 80) + 96LL))(*(_QWORD *)(a1 + 80)) )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 144) + 600LL))(*(_QWORD *)(a1 + 144));
    v5 = *(_QWORD *)(a1 + 144);
    v10 = 0LL;
    (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v5 + 256LL))(v5, &v10);
    if ( !sub_1801380D4(&v10, (_DWORD *)(a1 + 152)) )
      *v6 = v10;
    if ( a2 )
    {
      v7 = *(_BYTE *)(a1 + 472) == 0;
      *(_BYTE *)(a1 + 440) = 1;
      if ( !v7 )
        sub_1805B3220(a1 + 8);
    }
    else
    {
      v8 = *(_QWORD *)(a1 + 88);
      if ( v8 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v8 + 48LL))(*(_QWORD *)(a1 + 88));
    }
    result = sub_1805BBA58(a1);
    v9 = *(_QWORD *)(a1 + 88);
    if ( v9 )
      return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v9 + 40LL))(*(_QWORD *)(a1 + 88));
  }
  else
  {
    sub_1802F02D0((__int64 *)(a1 + 224));
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 80) + 104LL))(*(_QWORD *)(a1 + 80));
    *(_DWORD *)(a1 + 264) = 1;
    sub_1805BBEB8(a1, 0LL);
    return sub_1805BAD80(a1, 0LL);
  }
  return result;
}
