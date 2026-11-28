/*
 * XREFs of sub_1801F1C30 @ 0x1801F1C30
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801F1C30(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4, int a5)
{
  int v9; // esi
  unsigned int v10; // edi
  int v11; // ebp
  __int64 v13[2]; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v14; // [rsp+78h] [rbp+10h] BYREF

  v14 = 0;
  v9 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, &v14);
  if ( v9 >= 0 )
  {
    v10 = 0;
    if ( v14 )
    {
      v11 = a5;
      do
      {
        if ( v9 < 0 )
          break;
        v13[0] = 0LL;
        sub_1800CA7D0(v13);
        v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)a2 + 32LL))(
               a2,
               v10,
               &unk_180608E08,
               v13);
        if ( v9 >= 0 )
          (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD, int))(*(_QWORD *)a1 + 32LL))(
            a1,
            v13[0],
            a3,
            a4,
            v11);
        sub_1800CA7D0(v13);
        ++v10;
      }
      while ( v10 < v14 );
    }
  }
  return (unsigned int)v9;
}
