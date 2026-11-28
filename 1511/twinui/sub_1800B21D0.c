/*
 * XREFs of sub_1800B21D0 @ 0x1800B21D0
 * Callers:
 *     sub_1800BE6D0 @ 0x1800BE6D0 (sub_1800BE6D0.c)
 * Callees:
 *     sub_1800B2294 @ 0x1800B2294 (sub_1800B2294.c)
 *     sub_1800BEAC0 @ 0x1800BEAC0 (sub_1800BEAC0.c)
 *     sub_1800BEB40 @ 0x1800BEB40 (sub_1800BEB40.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800B21D0(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v7; // eax
  __int64 v8; // rbx
  unsigned int v9; // ebp
  __int64 (__fastcall *v10)(__int64, __int64, __int64); // rdi
  int v11; // eax
  void (__fastcall *v12)(__int64); // rdi
  _QWORD v14[5]; // [rsp+20h] [rbp-28h] BYREF

  v14[0] = 0LL;
  v7 = sub_1800B2294(v14);
  v8 = v14[0];
  v9 = v7;
  if ( v7 >= 0 )
  {
    *(_DWORD *)(v14[0] + 20LL) = *a1;
    v10 = **(__int64 (__fastcall ***)(__int64, __int64, __int64))v8;
    v11 = v10 == sub_1800BEAC0 ? sub_1800BEAC0(v8, a3, a4) : v10(v8, a3, a4);
    v9 = v11;
    if ( (*(_BYTE *)a1 & 1) != 0 )
    {
      if ( v11 < 0 )
      {
        *(_DWORD *)(v8 + 20) &= 0xFFFFFFFA;
      }
      else if ( (*(_BYTE *)a1 & 4) != 0 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 8LL))(qword_18075FC18);
      }
      else
      {
        v8 = 0LL;
      }
    }
  }
  if ( v8 )
  {
    v12 = *(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL);
    if ( (char *)v12 == (char *)sub_1800BEB40 )
      sub_1800BEB40(v8);
    else
      v12(v8);
  }
  return v9;
}
