/*
 * XREFs of sub_18022D468 @ 0x18022D468
 * Callers:
 *     sub_18022D814 @ 0x18022D814 (sub_18022D814.c)
 *     sub_18022EE10 @ 0x18022EE10 (sub_18022EE10.c)
 * Callees:
 *     sub_18005C208 @ 0x18005C208 (sub_18005C208.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18022D468(
        __int64 a1,
        __int64 a2,
        bool *a3,
        bool *a4,
        bool *a5,
        wchar_t *Buffer,
        unsigned int *a7)
{
  bool *v7; // rax
  unsigned int v8; // esi
  unsigned int v12; // edi
  int v13; // eax
  int v14; // ebx
  int v15; // edx
  int v16; // r9d
  unsigned int *v18; // r14
  int v19; // [rsp+30h] [rbp-20h] BYREF
  __int64 v20; // [rsp+38h] [rbp-18h]
  unsigned int v21; // [rsp+40h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+38h]
  __int64 v23; // [rsp+90h] [rbp+40h] BYREF
  __int16 v24; // [rsp+98h] [rbp+48h] BYREF

  v23 = a1;
  v7 = a5;
  v8 = 0;
  *a3 = 0;
  *a4 = 0;
  v12 = 0;
  *v7 = 0;
  *Buffer = 0;
  v13 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 48LL))(a2, &v23);
  v14 = v13;
  if ( v13 >= 0 )
  {
    v18 = a7;
    if ( !(_WORD)v23 )
    {
LABEL_21:
      *v18 = v12;
      return 0LL;
    }
    while ( 1 )
    {
      v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int16 *, int *))(*(_QWORD *)a2 + 64LL))(a2, v8, &v24, &v19);
      v14 = v13;
      if ( v13 < 0 )
        break;
      switch ( v24 )
      {
        case 258:
          if ( v19 )
          {
            v14 = -2147418113;
            v15 = 1628;
            v16 = -2147418113;
            goto LABEL_4;
          }
          *a3 = (_DWORD)v20 != 0;
          break;
        case 257:
          if ( v19 )
          {
            v14 = -2147418113;
            v15 = 1634;
            v16 = -2147418113;
            goto LABEL_4;
          }
          *a4 = (_DWORD)v20 != 0;
          break;
        case 256:
          if ( v19 )
          {
            v14 = -2147418113;
            v15 = 1640;
            v16 = -2147418113;
            goto LABEL_4;
          }
          *a5 = (_DWORD)v20 != 0;
          break;
        case 1:
          if ( v19 != 1 )
          {
            v14 = -2147418113;
            v15 = 1646;
            v16 = -2147418113;
            goto LABEL_4;
          }
          v14 = sub_18005C208(Buffer, *v18, L"%*s", (unsigned __int64)v21 >> 1, v20);
          if ( v14 < 0 )
          {
            v16 = v14;
            v15 = 1648;
            goto LABEL_4;
          }
          v12 = v21 >> 1;
          break;
      }
      if ( ++v8 >= (unsigned __int16)v23 )
        goto LABEL_21;
    }
    v15 = 1624;
  }
  else
  {
    v15 = 1617;
  }
  v16 = v13;
LABEL_4:
  sub_1800E45D0((int)retaddr, v15, (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp", v16);
  return (unsigned int)v14;
}
