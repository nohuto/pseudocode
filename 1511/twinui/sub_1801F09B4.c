/*
 * XREFs of sub_1801F09B4 @ 0x1801F09B4
 * Callers:
 *     sub_1801F0268 @ 0x1801F0268 (sub_1801F0268.c)
 * Callees:
 *     sub_180050ABC @ 0x180050ABC (sub_180050ABC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F0408 @ 0x1801F0408 (sub_1801F0408.c)
 */

__int64 __fastcall sub_1801F09B4(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  int v3; // ebx
  __int64 v4; // rdi
  __int64 v7; // rbp
  unsigned int v8; // esi
  int v9; // eax
  __int64 *v10; // rdi
  _QWORD v12[5]; // [rsp+20h] [rbp-28h] BYREF
  int v13; // [rsp+50h] [rbp+8h]
  int v14; // [rsp+54h] [rbp+Ch]

  v2 = *(_QWORD *)(a1 + 24);
  v3 = 0;
  v4 = 0LL;
  v13 = 10617;
  v7 = 2LL;
  v14 = *(_DWORD *)(v2 + 32);
  v8 = 2;
  v12[0] = 0LL;
  v12[1] = 0LL;
  if ( !*(_DWORD *)(v2 + 32) )
    v8 = 1;
  do
  {
    if ( (unsigned int)v4 >= v8 )
      break;
    v9 = sub_1801F0408(a1, *(&v13 + v4), &v12[v4]);
    v4 = (unsigned int)(v4 + 1);
    v3 = v9;
  }
  while ( v9 >= 0 );
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)a2 + 64LL))(a2, v8, v12);
    if ( v3 >= 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 88LL))(a2, v8 - 1);
      v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 120LL))(a2, v8 - 1);
    }
  }
  v10 = v12;
  do
  {
    sub_180050ABC(v10++);
    --v7;
  }
  while ( v7 );
  return (unsigned int)v3;
}
