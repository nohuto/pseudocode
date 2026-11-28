/*
 * XREFs of sub_180460058 @ 0x180460058
 * Callers:
 *     sub_18045CEEC @ 0x18045CEEC (sub_18045CEEC.c)
 *     sub_18045FF24 @ 0x18045FF24 (sub_18045FF24.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180460058(__int64 a1, int a2, _OWORD *a3, int a4)
{
  unsigned int v8; // esi
  int v9; // ecx
  void (__fastcall ***v10)(_QWORD, __int128 *, __int64 *); // rdi
  unsigned int v11; // eax
  __int64 v13; // [rsp+20h] [rbp-50h] BYREF
  __int64 v14[2]; // [rsp+28h] [rbp-48h] BYREF
  _OWORD v15[3]; // [rsp+38h] [rbp-38h] BYREF

  v14[1] = -2LL;
  v8 = 1;
  v13 = 0LL;
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      sub_180008184(&v13);
      v10 = *(void (__fastcall ****)(_QWORD, __int128 *, __int64 *))(a1 + 664);
    }
    else
    {
      if ( a2 != 2 )
        goto LABEL_13;
      v9 = **(_DWORD **)(a1 + 376);
      if ( (v9 & 0xFFFFFFFD) != 0 )
      {
        if ( v9 == 1 )
        {
          sub_180008184(&v13);
          v10 = *(void (__fastcall ****)(_QWORD, __int128 *, __int64 *))(a1 + 408);
        }
        else
        {
          if ( v9 != 3 )
            goto LABEL_13;
          sub_180008184(&v13);
          v10 = *(void (__fastcall ****)(_QWORD, __int128 *, __int64 *))(a1 + 744);
        }
      }
      else
      {
        sub_180008184(&v13);
        v10 = *(void (__fastcall ****)(_QWORD, __int128 *, __int64 *))(a1 + 248);
      }
    }
  }
  else
  {
    sub_180008184(&v13);
    v10 = *(void (__fastcall ****)(_QWORD, __int128 *, __int64 *))(a1 + 736);
  }
  (**v10)(v10, &xmmword_1806B74C8, &v13);
LABEL_13:
  if ( v13 )
  {
    if ( a4 == 1 )
    {
      v15[0] = *a3;
      v15[1] = a3[1];
      v15[2] = a3[2];
      if ( (unsigned int)(a2 - 1) <= 1 )
      {
        v14[0] = 0LL;
        sub_180008184(v14);
        if ( (**(int (__fastcall ***)(__int64, __int128 *, __int64 *))v13)(v13, &xmmword_18061FC40, v14) >= 0 )
          (*(void (__fastcall **)(__int64, _OWORD *))(*(_QWORD *)v14[0] + 24LL))(v14[0], v15);
        sub_180008184(v14);
      }
      else
      {
        *(_QWORD *)&v15[0] = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 560) + 360LL))(*(_QWORD *)(a1 + 560));
      }
      v11 = (*(__int64 (__fastcall **)(__int64, _OWORD *))(*(_QWORD *)v13 + 40LL))(v13, v15);
    }
    else
    {
      v11 = (*(__int64 (__fastcall **)(__int64, _OWORD *))(*(_QWORD *)v13 + 40LL))(v13, a3);
    }
    v8 = v11;
  }
  sub_180008184(&v13);
  return v8;
}
