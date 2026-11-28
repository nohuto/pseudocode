/*
 * XREFs of sub_180252EAC @ 0x180252EAC
 * Callers:
 *     sub_18023D108 @ 0x18023D108 (sub_18023D108.c)
 *     sub_180243100 @ 0x180243100 (sub_180243100.c)
 *     sub_18025703C @ 0x18025703C (sub_18025703C.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1802529AC @ 0x1802529AC (sub_1802529AC.c)
 *     sub_18025301C @ 0x18025301C (sub_18025301C.c)
 */

__int64 __fastcall sub_180252EAC(int a1, __int64 *a2, PWSTR *a3, int *a4)
{
  int v7; // edi
  const wchar_t *v8; // rdx
  int v9; // eax
  PWSTR v10; // rax
  PWSTR v12; // [rsp+20h] [rbp-20h] BYREF
  __int64 v13; // [rsp+28h] [rbp-18h]
  __int64 v14; // [rsp+30h] [rbp-10h]
  int v15; // [rsp+70h] [rbp+30h]

  *a3 = 0LL;
  v7 = sub_18025301C(a1);
  if ( v7 >= 0 )
  {
    v12 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    if ( v15 > 6 )
    {
      if ( v15 == 7 )
      {
        v8 = L"Charm.Local,21.1";
        goto LABEL_26;
      }
      if ( v15 != 8 )
      {
        switch ( v15 )
        {
          case 9:
            v8 = L"Charm.Local,23.1";
            goto LABEL_26;
          case 10:
            v8 = L"Charm.Local,24.1";
            goto LABEL_26;
          case 11:
            v8 = L"Charm.Local,25.1";
            goto LABEL_26;
        }
        goto LABEL_20;
      }
    }
    else
    {
      if ( v15 == 6 )
      {
        v8 = L"Charm.Local,20.1";
        goto LABEL_26;
      }
      if ( v15 < 0 )
        goto LABEL_20;
      if ( v15 > 1 )
      {
        switch ( v15 )
        {
          case 2:
            v8 = L"Charm.Local,16.1";
            goto LABEL_26;
          case 3:
            v8 = L"Charm.Local,17.1";
            goto LABEL_26;
          case 4:
            v8 = L"Charm.Local,18.1";
            goto LABEL_26;
          case 5:
            v8 = L"Charm.Local,19.1";
LABEL_26:
            v9 = sub_1800C58B0((__int64)&v12, (__int64)v8, 0xFFFFFFFFFFFFFFFFuLL);
            goto LABEL_27;
        }
LABEL_20:
        v7 = -2147024809;
LABEL_30:
        sub_1800C57DC((__int64)&v12);
        return (unsigned int)v7;
      }
    }
    sub_1800C57DC((__int64)&v12);
    v13 = -1LL;
    v14 = -1LL;
    v9 = sub_1802529AC(a2, (__int64)&unk_1806B3628, &v12);
LABEL_27:
    v7 = v9;
    if ( v9 >= 0 )
    {
      v10 = v12;
      v12 = 0LL;
      v14 = 0LL;
      v13 = 0LL;
      *a3 = v10;
      if ( a4 )
        *a4 = v15;
    }
    goto LABEL_30;
  }
  return (unsigned int)v7;
}
