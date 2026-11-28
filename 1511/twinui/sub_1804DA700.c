/*
 * XREFs of sub_1804DA700 @ 0x1804DA700
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804DA89C @ 0x1804DA89C (sub_1804DA89C.c)
 */

__int64 __fastcall sub_1804DA700(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v7; // eax
  _DWORD *v8; // rbx
  unsigned int v9; // ebp
  int v10; // eax
  _DWORD *v12; // [rsp+20h] [rbp-28h] BYREF

  v12 = 0LL;
  v7 = sub_1804DA89C(&v12);
  v8 = v12;
  v9 = v7;
  if ( v7 >= 0 )
  {
    v12[5] = *a1;
    v10 = (**(__int64 (__fastcall ***)(_DWORD *, __int64, __int64))v8)(v8, a3, a4);
    v9 = v10;
    if ( (*(_BYTE *)a1 & 1) != 0 )
    {
      if ( v10 < 0 )
      {
        v8[5] &= 0xFFFFFFFA;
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
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v8 + 16LL))(v8);
  return v9;
}
