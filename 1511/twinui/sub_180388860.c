/*
 * XREFs of sub_180388860 @ 0x180388860
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180388D90 @ 0x180388D90 (sub_180388D90.c)
 *     sub_180388DF0 @ 0x180388DF0 (sub_180388DF0.c)
 *     sub_18038B310 @ 0x18038B310 (sub_18038B310.c)
 */

__int64 __fastcall sub_180388860(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v8; // ebx
  __int64 v9; // rcx
  int v10; // ebp
  __int64 v11; // r14
  int v12; // eax
  __int64 v13; // r10
  unsigned int v14; // r9d
  __int64 v16[5]; // [rsp+30h] [rbp-28h] BYREF

  v8 = sub_180388DF0();
  if ( v8 >= 0 )
  {
    v16[0] = 0LL;
    sub_180008184(v16);
    v8 = sub_18038B310(a3, a4, v16);
    if ( v8 >= 0 )
    {
      v10 = 2;
      v11 = *(_QWORD *)(a1 + 16);
      if ( *(_DWORD *)(a3 + 48) )
        v10 = 6;
      v12 = sub_180388D90(v9, a2, (unsigned int)(*(_DWORD *)(a3 + 48) != 0) + 1);
      v8 = (*(__int64 (__fastcall **)(__int64, __int64, void *, __int64, int, int))(v13 + 56))(
             v11,
             v16[0],
             &unk_1806BD8C8,
             a2 + v14,
             v12,
             v10);
    }
    sub_180008184(v16);
  }
  return (unsigned int)v8;
}
