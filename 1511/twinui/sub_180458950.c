/*
 * XREFs of sub_180458950 @ 0x180458950
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18045F664 @ 0x18045F664 (sub_18045F664.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180458950(__int64 a1, __int64 a2)
{
  int v4; // r14d
  __int64 v5; // rsi
  unsigned int v6; // eax
  BOOL v7; // edi
  __int64 v8; // rsi
  unsigned int v9; // esi
  __int64 v10; // rdi
  __int64 v11; // rcx
  __int64 v12; // rdi
  __int64 v13; // rcx
  __int64 v15[2]; // [rsp+20h] [rbp-10h] BYREF
  unsigned int v16; // [rsp+70h] [rbp+40h] BYREF
  __int64 v17; // [rsp+80h] [rbp+50h] BYREF
  __int64 v18; // [rsp+88h] [rbp+58h] BYREF

  v15[1] = -2LL;
  if ( *(_QWORD *)(a1 + 176) )
  {
    v4 = 0;
    if ( (*(_BYTE *)(*(_QWORD *)(a1 + 304) + 12LL) & 0x10) == 0 )
    {
      v17 = 0LL;
      v5 = *(_QWORD *)(a1 + 176);
      sub_180008184(&v17);
      v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v5 + 72LL))(
             v5,
             *(_QWORD *)(a1 + 792),
             &v17);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v17 + 56LL))(v17, &v16);
        if ( v4 >= 0 )
        {
          v6 = v16;
          v7 = v16 != 0;
          *(_DWORD *)(a1 + 1164) = v7;
          *(_DWORD *)(a1 + 1172) = v6;
          v8 = *(_QWORD *)(a1 + 664);
          if ( v8 )
          {
            v4 = (*(__int64 (__fastcall **)(_QWORD, BOOL))(*(_QWORD *)v8 + 120LL))(*(_QWORD *)(a1 + 664), v7);
            v6 = v16;
          }
          v9 = 0;
          if ( v4 >= 0 )
          {
            while ( v9 < v6 )
            {
              v18 = 0LL;
              v10 = v17;
              sub_180008184(&v18);
              v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v10 + 64LL))(v10, v9, &v18);
              if ( v4 >= 0 )
                v4 = sub_18045F664(v11, a2, v18, 1LL);
              sub_180008184(&v18);
              ++v9;
              if ( v4 < 0 )
                break;
              v6 = v16;
            }
          }
        }
      }
      sub_180008184(&v17);
    }
  }
  else
  {
    v4 = 1;
  }
  v15[0] = 0LL;
  v12 = *(_QWORD *)(a1 + 576);
  sub_180008184(v15);
  if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 32LL))(v12, v15) >= 0
    && !(*(unsigned int (__fastcall **)(__int64, _QWORD, __int64, unsigned int *))(*(_QWORD *)v15[0] + 56LL))(
          v15[0],
          *(_QWORD *)(a1 + 792),
          0x10000000LL,
          &v16) )
  {
    v4 = sub_18045F664(v13, a2, *(_QWORD *)(a1 + 576), 1073741848LL);
  }
  sub_180008184(v15);
  return (unsigned int)v4;
}
