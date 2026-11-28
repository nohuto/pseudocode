/*
 * XREFs of sub_1805D1B98 @ 0x1805D1B98
 * Callers:
 *     sub_1805D003C @ 0x1805D003C (sub_1805D003C.c)
 * Callees:
 *     sub_1800C9B9C @ 0x1800C9B9C (sub_1800C9B9C.c)
 *     sub_18010D270 @ 0x18010D270 (sub_18010D270.c)
 *     sub_18010D448 @ 0x18010D448 (sub_18010D448.c)
 *     sub_18010D850 @ 0x18010D850 (sub_18010D850.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F0E00 @ 0x1801F0E00 (sub_1801F0E00.c)
 *     sub_18021D04C @ 0x18021D04C (sub_18021D04C.c)
 *     sub_1805CE738 @ 0x1805CE738 (sub_1805CE738.c)
 *     sub_1805CF960 @ 0x1805CF960 (sub_1805CF960.c)
 *     sub_1805CFB74 @ 0x1805CFB74 (sub_1805CFB74.c)
 *     sub_1805D01CC @ 0x1805D01CC (sub_1805D01CC.c)
 *     sub_1805D21BC @ 0x1805D21BC (sub_1805D21BC.c)
 *     sub_1805D2AF4 @ 0x1805D2AF4 (sub_1805D2AF4.c)
 */

void __fastcall sub_1805D1B98(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  _WORD *v6; // rax
  int v7; // esi
  int v8; // eax
  char v9; // dl
  int v10; // eax
  int v11; // eax
  __int64 v12; // rcx
  int v13; // ebx
  _QWORD v14[40]; // [rsp+30h] [rbp-168h] BYREF

  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 2) != 0
    && *((_BYTE *)RequestContext + 105) >= 4u )
  {
    sub_1801F0E00(*((_QWORD *)RequestContext + 12), 0x18u, (__int64)&stru_1806DCAB0, (const wchar_t *)(a5 + 16));
  }
  if ( (unsigned int)WinSqmIsOptedIn() )
    sub_1805D2AF4(a1, 1LL);
  if ( (unsigned __int8)sub_1805D21BC(a1, a5 + 16) )
  {
    if ( RequestContext != &RequestContext
      && (*((_BYTE *)RequestContext + 108) & 2) != 0
      && *((_BYTE *)RequestContext + 105) >= 4u )
    {
      sub_18021D04C(*((_QWORD *)RequestContext + 12), 0x19u, (__int64)&stru_1806DCAB0);
    }
    sub_1805CFB74(a1, (const wchar_t *)(a5 + 16));
  }
  else
  {
    v6 = *(_WORD **)(a1 + 768);
    if ( v6 && *v6 )
    {
      if ( RequestContext != &RequestContext
        && (*((_BYTE *)RequestContext + 108) & 2) != 0
        && *((_BYTE *)RequestContext + 105) >= 4u )
      {
        sub_18021D04C(*((_QWORD *)RequestContext + 12), 0x1Bu, (__int64)&stru_1806DCAB0);
      }
    }
    else
    {
      if ( RequestContext != &RequestContext
        && (*((_BYTE *)RequestContext + 108) & 2) != 0
        && *((_BYTE *)RequestContext + 105) >= 4u )
      {
        sub_18021D04C(*((_QWORD *)RequestContext + 12), 0x1Au, (__int64)&stru_1806DCAB0);
      }
      v7 = 0;
      v8 = sub_1800C9B9C() - 1;
      if ( v8 )
      {
        v10 = v8 - 1;
        if ( v10 )
        {
          v11 = v10 - 2;
          if ( v11 )
          {
            if ( v11 == 4 )
              v7 = 4;
          }
          else
          {
            v7 = 3;
          }
        }
        else
        {
          v7 = 2;
        }
      }
      else
      {
        v7 = 1;
      }
      sub_1805CE738(v14, v9);
      v13 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 752) + 112LL))(
              *(_QWORD *)(a1 + 752),
              a5 + 16);
      if ( v13 >= 0 )
        sub_1805D01CC((_QWORD *)a1);
      sub_1805CF960(v12, v13, v7);
      sub_18010D850((__int64)v14, v13);
      v14[0] = off_1806A55F0;
      sub_18010D270((__int64)v14);
      sub_18010D448((__int64)v14);
    }
  }
}
