/*
 * XREFs of sub_180467C30 @ 0x180467C30
 * Callers:
 *     sub_180466CB8 @ 0x180466CB8 (sub_180466CB8.c)
 *     sub_180467210 @ 0x180467210 (sub_180467210.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801FE354 @ 0x1801FE354 (sub_1801FE354.c)
 *     sub_180465EC4 @ 0x180465EC4 (sub_180465EC4.c)
 *     sub_180465FD4 @ 0x180465FD4 (sub_180465FD4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180467C30(__int64 a1)
{
  int v2; // ebx
  UINT v3; // r8d
  unsigned int v4; // edx
  int v6; // [rsp+58h] [rbp+28h] BYREF
  __int64 v7; // [rsp+60h] [rbp+30h] BYREF

  v2 = 0;
  if ( *(_DWORD *)a1 == 1 )
  {
    if ( (*(_BYTE *)(a1 + 12) & 0x10) != 0 )
    {
      v3 = 1155;
LABEL_4:
      v2 = -2147467259;
      sub_1801FE354(0x80004005, 0LL, v3);
      return (unsigned int)v2;
    }
    if ( (*(_BYTE *)(a1 + 12) & 1) == 0 )
    {
      v3 = 1156;
      goto LABEL_4;
    }
  }
  if ( (*(_BYTE *)(a1 + 12) & 0x10) != 0 )
  {
    if ( (*(_BYTE *)(a1 + 12) & 1) == 0 )
    {
      v3 = 1157;
      goto LABEL_4;
    }
    v2 = 0;
    if ( (*(_BYTE *)(a1 + 12) & 0x40) != 0 && !*(_QWORD *)(a1 + 88) )
      return (unsigned int)-2147467259;
  }
  if ( *(_DWORD *)a1 <= 1u )
  {
    v7 = 0LL;
    sub_180008184(&v7);
    v2 = (***(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 32))(
           *(_QWORD *)(a1 + 32),
           &stru_180623108,
           &v7);
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 56LL))(v7, &v6);
      if ( v2 >= 0 )
      {
        if ( v6 )
        {
          v2 = sub_180465EC4(*(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 32));
        }
        else
        {
          v2 = -2147467259;
          sub_1801FE354(0x80004005, 0LL, 0x487u);
        }
      }
    }
    sub_180008184(&v7);
    if ( v2 >= 0 && *(_DWORD *)a1 == 1 )
    {
      v7 = 0LL;
      sub_180008184(&v7);
      v2 = (***(__int64 (__fastcall ****)(_QWORD, __int128 *, __int64 *))(a1 + 40))(
             *(_QWORD *)(a1 + 40),
             &xmmword_180623310,
             &v7);
      if ( v2 >= 0 )
      {
        v2 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 56LL))(v7, &v6);
        if ( v2 >= 0 )
        {
          if ( v6 )
          {
            v2 = sub_180465FD4(*(__int64 (__fastcall ****)(_QWORD, __int128 *, __int64 *))(a1 + 40), v4);
          }
          else
          {
            v2 = -2147467259;
            sub_1801FE354(0x80004005, 0LL, 0x488u);
          }
        }
      }
      sub_180008184(&v7);
    }
  }
  return (unsigned int)v2;
}
