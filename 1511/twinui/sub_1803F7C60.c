/*
 * XREFs of sub_1803F7C60 @ 0x1803F7C60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004A30C @ 0x18004A30C (sub_18004A30C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803F7C60(__int64 a1, _DWORD *a2)
{
  int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0;
  v6 = 0LL;
  sub_180008184(&v6);
  v4 = sub_18004A30C(a1 - 48, (__int64)&unk_1805EEB90, &v6);
  if ( v4 >= 0 )
  {
    if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v6 + 96LL))(v6)
      && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v6 + 64LL))(v6) )
    {
      *a2 = 1;
    }
    v4 = 0;
  }
  sub_180008184(&v6);
  return (unsigned int)v4;
}
