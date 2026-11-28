/*
 * XREFs of sub_18031D530 @ 0x18031D530
 * Callers:
 *     sub_1803163BC @ 0x1803163BC (sub_1803163BC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802EE768 @ 0x1802EE768 (sub_1802EE768.c)
 *     sub_18030546C @ 0x18030546C (sub_18030546C.c)
 *     sub_18030A050 @ 0x18030A050 (sub_18030A050.c)
 *     sub_18057DB08 @ 0x18057DB08 (sub_18057DB08.c)
 */

__int64 __fastcall sub_18031D530(_BYTE *a1, int a2, bool a3)
{
  DirectUI::Element *v3; // rdi
  __int64 v7; // rax
  int v8; // eax
  int v9; // esi
  void (__fastcall ***v10)(_QWORD, __int64); // rax
  __int64 v11; // rdx
  char v12; // r14
  __int64 v13; // rdx
  DirectUI::Element *v15; // [rsp+20h] [rbp-38h] BYREF
  int v16; // [rsp+78h] [rbp+20h] BYREF

  v3 = 0LL;
  v15 = 0LL;
  if ( sub_18030546C((__int64)a1) )
  {
    v16 = a2;
    v7 = sub_18030546C((__int64)a1);
    v8 = sub_1802EE768(v7 + 216, (__int64)&v16, &v15);
    v3 = v15;
    v9 = v8;
  }
  else
  {
    v9 = -2147024882;
  }
  if ( v9 >= 0 )
  {
    if ( v3 )
    {
      v9 = DirectUI::Element::SetSelected(v3, a3);
      if ( v9 >= 0 )
      {
        v10 = (void (__fastcall ***)(_QWORD, __int64))sub_18030A050((__int64)v3);
        if ( v10 )
        {
          if ( !a1[1362] || a3 || (v12 = 1, (a1[1380] & 1) != 0) )
            v12 = 0;
          LOBYTE(v11) = v12;
          (**v10)(v10, v11);
        }
        if ( a1[1368] )
        {
          v13 = 20010LL;
          if ( !a3 )
            v13 = 20011LL;
          sub_18057DB08(v3, v13);
        }
      }
    }
  }
  return (unsigned int)v9;
}
