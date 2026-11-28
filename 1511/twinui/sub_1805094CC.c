/*
 * XREFs of sub_1805094CC @ 0x1805094CC
 * Callers:
 *     sub_180509190 @ 0x180509190 (sub_180509190.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805094CC(__int64 a1, __int64 a2, int a3, _DWORD *a4)
{
  int v8; // r13d
  int v9; // esi
  __int64 v10; // rax
  int v11; // eax
  unsigned int v12; // ebx
  int v13; // edx
  __int64 v15; // rdi
  int v16; // eax
  int v17; // edx
  __int64 v18[7]; // [rsp+20h] [rbp-38h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]
  int v20; // [rsp+60h] [rbp+8h] BYREF

  v8 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 48) + 80LL))(*(_QWORD *)(a1 + 48), 5LL);
  v9 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 48) + 80LL))(*(_QWORD *)(a1 + 48), 1LL);
  if ( !(*(unsigned int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 48) + 168LL))(*(_QWORD *)(a1 + 48), a2) )
    ++v9;
  v10 = **(_QWORD **)(a1 + 48);
  if ( v8 == 2 )
  {
    if ( !(*(unsigned int (__fastcall **)(_QWORD, __int64))(v10 + 168))(*(_QWORD *)(a1 + 48), a2) )
    {
      v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 48) + 232LL))(
              *(_QWORD *)(a1 + 48),
              0LL,
              a2);
      v12 = v11;
      if ( v11 < 0 )
      {
        v13 = 139;
LABEL_7:
        sub_1800E45D0((int)retaddr, v13, (int)"shell\\twinui\\tabletmode\\lib\\windowarrangementoperation.cpp", v11);
        return v12;
      }
    }
    v11 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, int *))(**(_QWORD **)(a1 + 48) + 136LL))(
            *(_QWORD *)(a1 + 48),
            a2,
            0LL,
            &v20);
    v12 = v11;
    if ( v11 < 0 )
    {
      v13 = 144;
      goto LABEL_7;
    }
    if ( a3 == 1 && v20 || a3 == 2 && v20 != 1 )
    {
      v18[0] = 0LL;
      v15 = *(_QWORD *)(a1 + 48);
      sub_180008184(v18);
      v16 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v15 + 88LL))(
              v15,
              0LL,
              &unk_1805FCF40,
              v18);
      v12 = v16;
      if ( v16 < 0 )
      {
        v17 = 152;
LABEL_21:
        sub_1800E45D0((int)retaddr, v17, (int)"shell\\twinui\\tabletmode\\lib\\windowarrangementoperation.cpp", v16);
        sub_180008184(v18);
        return v12;
      }
      v16 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 48) + 240LL))(*(_QWORD *)(a1 + 48), 0LL);
      v12 = v16;
      if ( v16 < 0 )
      {
        v17 = 153;
        goto LABEL_21;
      }
      v16 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 48) + 208LL))(
              *(_QWORD *)(a1 + 48),
              v18[0],
              1LL);
      v12 = v16;
      if ( v16 < 0 )
      {
        v17 = 154;
        goto LABEL_21;
      }
      sub_180008184(v18);
    }
  }
  else
  {
    if ( v9 == 1 )
    {
      if ( !(*(unsigned int (__fastcall **)(_QWORD, __int64))(v10 + 168))(*(_QWORD *)(a1 + 48), a2) )
      {
        v11 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**(_QWORD **)(a1 + 48) + 216LL))(
                *(_QWORD *)(a1 + 48),
                a2,
                0LL,
                0LL);
        v12 = v11;
        if ( v11 < 0 )
        {
          v13 = 163;
          goto LABEL_7;
        }
      }
      (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 48) + 248LL))(*(_QWORD *)(a1 + 48), 4LL);
      v11 = (*(__int64 (__fastcall **)(_QWORD, bool, _QWORD, _QWORD))(**(_QWORD **)(a1 + 48) + 224LL))(
              *(_QWORD *)(a1 + 48),
              a3 == 1,
              0LL,
              0LL);
      v12 = v11;
      if ( v11 < 0 )
      {
        v13 = 169;
        goto LABEL_7;
      }
    }
    else
    {
      v11 = (*(__int64 (__fastcall **)(_QWORD, __int64, bool, _QWORD))(v10 + 216))(
              *(_QWORD *)(a1 + 48),
              a2,
              a3 != 1,
              0LL);
      v12 = v11;
      if ( v11 < 0 )
      {
        v13 = 183;
        goto LABEL_7;
      }
    }
    *a4 |= 6u;
  }
  return 0LL;
}
