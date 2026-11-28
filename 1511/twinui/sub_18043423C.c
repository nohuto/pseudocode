/*
 * XREFs of sub_18043423C @ 0x18043423C
 * Callers:
 *     sub_180431780 @ 0x180431780 (sub_180431780.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010C5EC @ 0x18010C5EC (sub_18010C5EC.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 *     sub_18011E874 @ 0x18011E874 (sub_18011E874.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18042C754 @ 0x18042C754 (sub_18042C754.c)
 *     sub_18042D0B0 @ 0x18042D0B0 (sub_18042D0B0.c)
 *     sub_18042D1D8 @ 0x18042D1D8 (sub_18042D1D8.c)
 *     sub_18042D394 @ 0x18042D394 (sub_18042D394.c)
 *     sub_18042D6BC @ 0x18042D6BC (sub_18042D6BC.c)
 *     sub_180437D10 @ 0x180437D10 (sub_180437D10.c)
 *     sub_180437E68 @ 0x180437E68 (sub_180437E68.c)
 *     sub_1804381F8 @ 0x1804381F8 (sub_1804381F8.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18043423C(__int64 a1, int a2, const wchar_t **a3, _QWORD *a4)
{
  __int64 *v8; // rax
  int v9; // eax
  unsigned int v10; // ebx
  int v11; // eax
  int v12; // eax
  int v13; // edi
  int v14; // edi
  int v15; // eax
  int v16; // edx
  const wchar_t *v17; // rax
  volatile signed __int32 *v18; // rdi
  __int64 (__fastcall *v19)(volatile signed __int32 *); // rsi
  volatile signed __int64 *v21; // [rsp+30h] [rbp-40h] BYREF
  volatile signed __int32 *v22; // [rsp+38h] [rbp-38h] BYREF
  HSTRING string; // [rsp+40h] [rbp-30h]
  LPVOID pv; // [rsp+48h] [rbp-28h] BYREF
  HSTRING v25; // [rsp+50h] [rbp-20h] BYREF
  _QWORD v26[3]; // [rsp+58h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+18h]
  volatile signed __int32 **v28; // [rsp+A0h] [rbp+30h] BYREF

  v26[1] = -2LL;
  *a3 = 0LL;
  v22 = 0LL;
  v28 = &v22;
  v8 = sub_18011E874((__int64 **)&v28);
  v9 = sub_18042C754(a1, (volatile signed __int32 **)v8);
  v10 = v9;
  if ( v9 < 0 )
  {
    sub_1800E45D0((int)retaddr, 174, (int)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp", v9);
    goto LABEL_29;
  }
  pv = 0LL;
  CoTaskMemFree(0LL);
  v11 = sub_180437E68(*(_QWORD *)(a1 + 248), &pv);
  v10 = v11;
  if ( v11 >= 0 )
  {
    string = 0LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    v12 = sub_180437D10(*(IUnknown **)(a1 + 24));
    v10 = v12;
    if ( v12 < 0 )
    {
      sub_1800E45D0((int)retaddr, 180, (int)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp", v12);
LABEL_27:
      WindowsDeleteString(string);
      string = 0LL;
      goto LABEL_28;
    }
    v21 = 0LL;
    if ( a2 )
    {
      v13 = a2 - 1;
      if ( v13 )
      {
        v14 = v13 - 1;
        if ( v14 )
        {
          if ( v14 != 1 )
          {
LABEL_25:
            sub_18010C5EC((__int64 *)&v21);
            *a4 = v21;
            v10 = 0;
            goto LABEL_26;
          }
          LODWORD(v28) = (unsigned __int8)sub_1804381F8(a1) != 0;
          sub_18010C694(&v21);
          v15 = sub_18042D0B0(&v21, &v22, (unsigned int *)&v28);
          v10 = v15;
          if ( v15 < 0 )
          {
            v16 = 200;
LABEL_22:
            sub_1800E45D0((int)retaddr, v16, (int)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp", v15);
LABEL_26:
            sub_18010C694(&v21);
            goto LABEL_27;
          }
          v17 = L"Windows.CachedFileUpdater";
        }
        else
        {
          sub_18010C694(&v21);
          v15 = sub_18042D1D8(&v21, &v22);
          v10 = v15;
          if ( v15 < 0 )
          {
            v16 = 186;
            goto LABEL_22;
          }
          v17 = L"Windows.ContactPicker";
        }
      }
      else
      {
        LODWORD(v28) = 0;
        v25 = string;
        v26[0] = pv;
        v15 = sub_18042D6BC(&v21, &v22, v26, &v25, &v28);
        v10 = v15;
        if ( v15 < 0 )
        {
          v16 = 195;
          goto LABEL_22;
        }
        v17 = L"Windows.FileSavePicker";
      }
    }
    else
    {
      LODWORD(v28) = 0;
      v26[0] = pv;
      sub_18010C694(&v21);
      v15 = sub_18042D394(&v21, &v22, v26, (unsigned int *)&v28);
      v10 = v15;
      if ( v15 < 0 )
      {
        v16 = 190;
        goto LABEL_22;
      }
      v17 = L"Windows.FileOpenPicker";
    }
    *a3 = v17;
    goto LABEL_25;
  }
  sub_1800E45D0((int)retaddr, 177, (int)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp", v11);
LABEL_28:
  CoTaskMemFree(pv);
LABEL_29:
  v18 = v22;
  if ( v22 )
  {
    v22 = 0LL;
    v19 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 16LL);
    if ( v19 == sub_18011ABA0 )
      sub_18011ABA0(v18);
    else
      v19(v18);
  }
  return v10;
}
