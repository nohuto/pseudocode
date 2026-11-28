/*
 * XREFs of sub_1800DC890 @ 0x1800DC890
 * Callers:
 *     <none>
 * Callees:
 *     sub_180043DA8 @ 0x180043DA8 (sub_180043DA8.c)
 *     sub_180049C90 @ 0x180049C90 (sub_180049C90.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800DC890(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rdi
  char v5; // al
  int v6; // edx
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // eax
  __int64 v10; // r9
  __int64 v11; // rdx
  __int128 v12; // [rsp+30h] [rbp-28h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  *a2 = 0LL;
  v2 = (_QWORD *)(a1 + 40);
  if ( !*(_QWORD *)(a1 + 40) )
  {
    v5 = *(_BYTE *)(a1 + 60);
    if ( !v5 && !*(_DWORD *)(a1 + 48) )
      return 2147943568LL;
    if ( !*(_DWORD *)(a1 + 52) || *(_DWORD *)(a1 + 48) == 4 )
    {
      if ( !*(_DWORD *)(a1 + 56) || *(_DWORD *)(a1 + 48) )
      {
        v6 = *(_DWORD *)(a1 + 48);
        if ( v6 )
        {
          v12 = 0uLL;
          if ( v5 )
          {
            if ( (unsigned int)(v6 - 3) > 1 )
            {
              v11 = 71LL;
              goto LABEL_21;
            }
            v12 = *(_OWORD *)(a1 + 64);
          }
          v9 = sub_180043DA8(a1 + 40, (int)&v12, (int)a1 + 48, (int)a1 + 52, a1 + 56);
          v8 = v9;
          if ( v9 >= 0 )
            goto LABEL_2;
          v10 = (unsigned int)v9;
          v11 = 74LL;
        }
        else
        {
          v7 = sub_180049C90((__int64 *)(a1 + 40), (__int128 *)(a1 + 64));
          v8 = v7;
          if ( v7 >= 0 )
            goto LABEL_2;
          v10 = (unsigned int)v7;
          v11 = 79LL;
        }
LABEL_22:
        sub_1800E45D0(retaddr, v11, "shell\\twinui\\appviewmanager\\idl\\applicationviewoperationhelpers.h", v10);
        return v8;
      }
      v11 = 63LL;
    }
    else
    {
      v11 = 59LL;
    }
LABEL_21:
    v8 = -2147024809;
    v10 = 2147942487LL;
    goto LABEL_22;
  }
LABEL_2:
  if ( *v2 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v2 + 8LL))(*v2);
  *a2 = *v2;
  return 0LL;
}
