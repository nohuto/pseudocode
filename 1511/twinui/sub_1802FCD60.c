/*
 * XREFs of sub_1802FCD60 @ 0x1802FCD60
 * Callers:
 *     sub_1802FD348 @ 0x1802FD348 (sub_1802FD348.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18058F60C @ 0x18058F60C (sub_18058F60C.c)
 */

__int64 __fastcall sub_1802FCD60(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4, unsigned __int64 *a5)
{
  int v9; // ebp
  void (__fastcall ***v10)(_QWORD, void *, __int64 *); // rdi
  __int64 v11; // rax
  __int64 v12; // rcx
  unsigned __int64 v13; // rsi
  unsigned __int64 *v14; // r15
  __int64 v16[7]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v17; // [rsp+60h] [rbp+8h] BYREF

  v9 = -2147319765;
  if ( *(_BYTE *)a1 )
  {
    v10 = *(void (__fastcall ****)(_QWORD, void *, __int64 *))(a3 + 8);
    v17 = 0LL;
    sub_180008184(&v17);
    (**v10)(v10, &unk_1806B7A98, &v17);
    v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 32LL))(v17);
    v12 = *(_QWORD *)(a1 + 24);
    v16[0] = v11;
    if ( v12 )
    {
      if ( *(_DWORD *)sub_18058F60C(v12, *(unsigned int *)(a1 + 12), v16) == 1 )
      {
        v13 = 0LL;
        if ( a2[1] )
        {
          v14 = a5;
          do
          {
            if ( v9 >= 0 )
              break;
            if ( !(*(unsigned int (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)a4 + 32LL))(
                    a4,
                    *(_QWORD *)(*a2 + 8 * v13),
                    a3) )
            {
              *v14 = v13;
              v9 = 0;
            }
            ++v13;
          }
          while ( v13 < a2[1] );
        }
      }
    }
    sub_180008184(&v17);
  }
  return (unsigned int)v9;
}
