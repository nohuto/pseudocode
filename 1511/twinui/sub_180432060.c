/*
 * XREFs of sub_180432060 @ 0x180432060
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180113E64 @ 0x180113E64 (sub_180113E64.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18054B3D8 @ 0x18054B3D8 (sub_18054B3D8.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_180432060(__int64 a1, HSTRING *a2)
{
  int v4; // eax
  int v5; // edi
  int v6; // eax
  int v7; // eax
  HSTRING v8; // rbx
  int v9; // r9d
  int v10; // edx
  HRESULT v11; // eax
  void *v12; // rcx
  HSTRING string[2]; // [rsp+20h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+18h]
  LPVOID pv; // [rsp+50h] [rbp+20h] BYREF
  LPVOID v17; // [rsp+60h] [rbp+30h] BYREF
  __int64 v18; // [rsp+68h] [rbp+38h] BYREF

  string[1] = (HSTRING)-2LL;
  v18 = 0LL;
  sub_180008184(&v18);
  v4 = (***(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 176))(
         *(_QWORD *)(a1 + 176),
         &unk_180621740,
         &v18);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v17 = 0LL;
    v6 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v18 + 40LL))(v18, &v17);
    v5 = v6;
    if ( v6 < 0 )
    {
      sub_1800E45D0((int)retaddr, 964, (int)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp", v6);
LABEL_19:
      v12 = v17;
      v17 = 0LL;
      CoTaskMemFree(v12);
      goto LABEL_20;
    }
    pv = 0LL;
    CoTaskMemFree(0LL);
    v7 = sub_18054B3D8(0LL, v17, 0LL, &pv);
    v5 = v7;
    if ( v7 < 0 )
    {
      sub_1800E45D0((int)retaddr, 968, (int)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp", v7);
LABEL_18:
      CoTaskMemFree(pv);
      goto LABEL_19;
    }
    v8 = 0LL;
    string[0] = 0LL;
    if ( pv )
    {
      v5 = sub_180113E64(string, (const WCHAR *)pv);
      v8 = string[0];
    }
    else
    {
      v5 = -2147467261;
    }
    if ( v5 >= 0 )
    {
      v11 = WindowsDuplicateString(v8, a2);
      v5 = v11;
      if ( v11 >= 0 )
      {
        v5 = 0;
LABEL_16:
        if ( v8 )
          WindowsDeleteString(v8);
        goto LABEL_18;
      }
      v9 = v11;
      v10 = 973;
    }
    else
    {
      v9 = v5;
      v10 = 972;
    }
    sub_1800E45D0((int)retaddr, v10, (int)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp", v9);
    goto LABEL_16;
  }
  sub_1800E45D0((int)retaddr, 962, (int)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp", v4);
LABEL_20:
  sub_180008184(&v18);
  return (unsigned int)v5;
}
