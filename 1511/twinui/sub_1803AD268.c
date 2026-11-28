/*
 * XREFs of sub_1803AD268 @ 0x1803AD268
 * Callers:
 *     sub_1803ACC10 @ 0x1803ACC10 (sub_1803ACC10.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18030A2A8 @ 0x18030A2A8 (sub_18030A2A8.c)
 */

__int64 __fastcall sub_1803AD268(__int64 a1, BSTR *a2)
{
  __int64 v3; // rcx
  __int64 v4; // rdi
  signed int v5; // ebx
  BSTR v6; // rax
  OLECHAR *psz; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h]
  __int64 v10; // [rsp+30h] [rbp-18h]

  *a2 = 0LL;
  v3 = *(_QWORD *)(a1 + 8);
  psz = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v4 = sub_18030A2A8(v3);
  sub_1800C57DC((__int64)&psz);
  v9 = -1LL;
  v10 = -1LL;
  v5 = (*(__int64 (__fastcall **)(__int64, OLECHAR **))(*(_QWORD *)v4 + 112LL))(v4, &psz);
  if ( v5 >= 0 && psz && *psz )
  {
    v6 = SysAllocString(psz);
    *a2 = v6;
    v5 = v6 == 0LL ? 0x8007000E : 0;
  }
  sub_1800C57DC((__int64)&psz);
  return (unsigned int)v5;
}
