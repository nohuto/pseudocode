/*
 * XREFs of sub_180393D80 @ 0x180393D80
 * Callers:
 *     sub_180393BF0 @ 0x180393BF0 (sub_180393BF0.c)
 *     sub_180393ED0 @ 0x180393ED0 (sub_180393ED0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180392708 @ 0x180392708 (sub_180392708.c)
 *     sub_1803936F8 @ 0x1803936F8 (sub_1803936F8.c)
 */

__int64 __fastcall sub_180393D80(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rcx
  unsigned int v7; // ebx
  unsigned int v8; // r14d
  _DWORD *v9; // r12
  __int64 *v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rsi
  __int64 v13; // rsi
  __int64 v14; // rdx
  __int64 result; // rax
  int v16; // [rsp+60h] [rbp+8h] BYREF
  __int64 v17; // [rsp+68h] [rbp+10h] BYREF
  __int64 v18; // [rsp+70h] [rbp+18h] BYREF

  v16 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 64) + 40LL))(
          *(_QWORD *)(a1 + 64),
          *(unsigned int *)(a1 + 120),
          a2,
          (unsigned int)a3);
  v7 = v16;
  if ( v16 < 0 )
  {
    v8 = 0;
    if ( (_DWORD)a3 )
    {
      v9 = (_DWORD *)(a2 + 8);
      do
      {
        if ( (*v9 & 0xFu) - 2 <= 1 )
        {
          LODWORD(v17) = 1;
          v10 = sub_180392708(&v18, (_QWORD *)(a2 + 16LL * v8), (unsigned int *)&v17, (unsigned int *)&v16);
          v11 = *v10;
          *v10 = 0LL;
          v12 = v18;
          if ( v18 )
          {
            v18 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
          }
          if ( v11 )
          {
            v13 = *(_QWORD *)(a1 + 80);
            v17 = v11;
            (*(void (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v13 + 32LL))(v13, 1LL, &v17);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
          }
        }
        ++v8;
        v9 += 4;
      }
      while ( v8 < (unsigned int)a3 );
      v7 = v16;
    }
  }
  v14 = *(_QWORD *)(a1 + 104);
  if ( v14 && v14 != a2 )
    sub_1803936F8(v6, v14);
  result = v7;
  *(_QWORD *)(a1 + 104) = a2;
  *(_QWORD *)(a1 + 112) = a3;
  return result;
}
