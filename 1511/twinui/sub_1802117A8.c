/*
 * XREFs of sub_1802117A8 @ 0x1802117A8
 * Callers:
 *     sub_18020ED58 @ 0x18020ED58 (sub_18020ED58.c)
 *     sub_180210EE0 @ 0x180210EE0 (sub_180210EE0.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_180113E18 @ 0x180113E18 (sub_180113E18.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802113AC @ 0x1802113AC (sub_1802113AC.c)
 *     sub_180211648 @ 0x180211648 (sub_180211648.c)
 *     sub_180211A2C @ 0x180211A2C (sub_180211A2C.c)
 *     sub_180211A94 @ 0x180211A94 (sub_180211A94.c)
 *     sub_18021238C @ 0x18021238C (sub_18021238C.c)
 *     sub_1802139F0 @ 0x1802139F0 (sub_1802139F0.c)
 *     sub_180213B90 @ 0x180213B90 (sub_180213B90.c)
 *     sub_180214004 @ 0x180214004 (sub_180214004.c)
 *     sub_180214AEC @ 0x180214AEC (sub_180214AEC.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1802117A8(__int64 a1, char a2, __int64 a3, __int64 a4)
{
  __int64 v8; // rdi
  int v9; // edi
  _WORD *v10; // r15
  int v11; // eax
  int v12; // edx
  HSTRING v13; // rbx
  __int64 v14; // rcx
  int v15; // eax
  __int64 v16; // rdx
  int v17; // eax
  HSTRING v19; // [rsp+30h] [rbp-30h] BYREF
  HSTRING string[2]; // [rsp+38h] [rbp-28h] BYREF
  _WORD *v21; // [rsp+48h] [rbp-18h] BYREF
  __int64 v22; // [rsp+50h] [rbp-10h]
  __int64 v23; // [rsp+58h] [rbp-8h]
  __int64 v24; // [rsp+90h] [rbp+30h] BYREF

  string[1] = (HSTRING)-2LL;
  string[0] = 0LL;
  v8 = *(_QWORD *)(a1 + 16);
  if ( v8 )
    v9 = (*(__int64 (__fastcall **)(_QWORD, HSTRING *))(*(_QWORD *)v8 + 136LL))(*(_QWORD *)(a1 + 16), string);
  else
    v9 = 0;
  if ( v9 >= 0 )
  {
    if ( WindowsIsStringEmpty(string[0]) )
    {
      v10 = 0LL;
      v21 = 0LL;
      v22 = 0LL;
      v23 = 0LL;
      WindowsDeleteString(0LL);
      v19 = 0LL;
      v11 = sub_18021238C(a1, &v19);
      v13 = v19;
      if ( v11 >= 0 && v19 )
      {
        sub_1800C57DC((__int64)&v21);
        v22 = -1LL;
        v23 = -1LL;
        v15 = sub_180211A94(v14, a3, v13, &v24, &v21);
        v10 = v21;
      }
      else
      {
        LOBYTE(v12) = a2;
        v15 = sub_180214AEC(a1, v12, a3, a4, (__int64)&v24);
      }
      v9 = v15;
      if ( v15 >= 0 )
      {
        v16 = *(_QWORD *)(a1 + 48);
        if ( !v16 || (_DWORD)v24 )
        {
          if ( v10 && *v10 )
          {
            v17 = sub_180213B90(a1, a3, *(_QWORD *)(a1 + 16), 0LL, v10, a4, v19);
          }
          else if ( *(_BYTE *)(a1 + 58) )
          {
            LOBYTE(v16) = a2;
            v17 = sub_1802139F0(a1, v16, a3);
          }
          else if ( *(_BYTE *)(a1 + 59) && (_DWORD)v24 == 1 )
          {
            LOBYTE(v16) = a2;
            v17 = sub_180214004(a1, v16, a3);
          }
          else
          {
            v17 = sub_180211A2C(a1, a3);
          }
        }
        else
        {
          v17 = sub_180211648(a1, v16);
        }
        v9 = v17;
      }
      WindowsDeleteString(v13);
      v19 = 0LL;
      sub_1800C57DC((__int64)&v21);
    }
    else
    {
      v9 = sub_180113E18(string, (PCWSTR *)&v24);
      if ( v9 >= 0 )
        v9 = sub_1802113AC(a1, a3, v24);
    }
  }
  if ( string[0] )
    WindowsDeleteString(string[0]);
  return (unsigned int)v9;
}
