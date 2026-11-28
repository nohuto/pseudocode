/*
 * XREFs of sub_1800DBF54 @ 0x1800DBF54
 * Callers:
 *     sub_1800DB768 @ 0x1800DB768 (sub_1800DB768.c)
 *     sub_1800DBE90 @ 0x1800DBE90 (sub_1800DBE90.c)
 *     sub_1801DCB80 @ 0x1801DCB80 (sub_1801DCB80.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800114B4 @ 0x1800114B4 (sub_1800114B4.c)
 *     sub_18004AF84 @ 0x18004AF84 (sub_18004AF84.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800DC110 @ 0x1800DC110 (sub_1800DC110.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180214728 @ 0x180214728 (sub_180214728.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800DBF54(__int64 **a1)
{
  int v2; // eax
  __int64 *v3; // rdx
  __int64 v4; // rax
  __int64 v5; // rcx
  unsigned int v6; // r8d
  __int64 v8; // rdi
  int v9; // eax
  __int64 v10; // rcx
  int v11; // eax
  void *v12; // rcx
  __int64 *v13; // rbx
  __int64 v14; // rdi
  __int128 v15; // [rsp+38h] [rbp-40h] BYREF
  _BYTE v16[48]; // [rsp+48h] [rbp-30h] BYREF
  void *retaddr; // [rsp+78h] [rbp+0h]
  unsigned int v18; // [rsp+88h] [rbp+10h] BYREF
  __int64 v19; // [rsp+90h] [rbp+18h] BYREF
  __int64 v20; // [rsp+98h] [rbp+20h] BYREF

  try
  {
    v2 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)**a1 + 24LL))(**a1, &v18);
    if ( v2 < 0 )
    {
      v4 = sub_180214728(
             retaddr,
             421LL,
             "shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
             (unsigned int)v2);
      goto LABEL_19;
    }
    v3 = a1[1];
    v4 = v3[13];
    v5 = *(_QWORD *)(v4 + 8);
    v6 = v18;
    while ( !*(_BYTE *)(v5 + 25) )
    {
      if ( *(_DWORD *)(v5 + 32) < v6 )
      {
LABEL_19:
        v5 = *(_QWORD *)(v5 + 16);
      }
      else
      {
        v4 = v5;
        v5 = *(_QWORD *)v5;
      }
    }
    if ( v4 == v3[13] || v6 < *(_DWORD *)(v4 + 32) )
      v4 = v3[13];
    if ( v4 == v3[13] )
    {
      v19 = 0LL;
      v8 = a1[1][12];
      sub_1800CA7D0(&v19);
      v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 24LL))(v8, &v19);
      if ( v9 < 0 )
      {
        v11 = sub_180214728(
                retaddr,
                421LL,
                "shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
                (unsigned int)v9);
      }
      else
      {
        *(_QWORD *)&v15 = a1 + 1;
        *((_QWORD *)&v15 + 1) = &v19;
        sub_18004AF84((__int64)v16, &v15);
        v11 = sub_1800114B4(v10, **a1, v19);
        v12 = retaddr;
        if ( v11 >= 0 )
        {
          v13 = (__int64 *)sub_1800DC110(a1[1] + 13, &v18);
          v14 = v19;
          if ( *v13 != v19 )
          {
            v20 = v19;
            sub_180007414(&v20);
            v20 = *v13;
            *v13 = v14;
            sub_1800CA7D0(&v20);
          }
          v16[16] = 0;
          sub_1800CA7D0(&v19);
          return 0LL;
        }
      }
      sub_180214728(v12, 421LL, "shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp", (unsigned int)v11);
      JUMPOUT(0x1801AC880LL);
    }
  }
  catch ( ... )
  {
    return (unsigned int)sub_1801F3FC0();
  }
  return 0LL;
}
