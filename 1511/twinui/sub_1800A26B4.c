/*
 * XREFs of sub_1800A26B4 @ 0x1800A26B4
 * Callers:
 *     sub_1800A8DD4 @ 0x1800A8DD4 (sub_1800A8DD4.c)
 *     sub_1800ACD2C @ 0x1800ACD2C (sub_1800ACD2C.c)
 *     sub_180109CA0 @ 0x180109CA0 (sub_180109CA0.c)
 *     sub_18010B174 @ 0x18010B174 (sub_18010B174.c)
 *     sub_18010B760 @ 0x18010B760 (sub_18010B760.c)
 *     sub_18010BA34 @ 0x18010BA34 (sub_18010BA34.c)
 *     sub_18010C2F0 @ 0x18010C2F0 (sub_18010C2F0.c)
 *     sub_180294600 @ 0x180294600 (sub_180294600.c)
 *     sub_18029E860 @ 0x18029E860 (sub_18029E860.c)
 *     sub_1802A72A0 @ 0x1802A72A0 (sub_1802A72A0.c)
 *     sub_1802A7410 @ 0x1802A7410 (sub_1802A7410.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800A199C @ 0x1800A199C (sub_1800A199C.c)
 *     sub_1800A1BC0 @ 0x1800A1BC0 (sub_1800A1BC0.c)
 *     sub_1800A1CE8 @ 0x1800A1CE8 (sub_1800A1CE8.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800AFF1C @ 0x1800AFF1C (sub_1800AFF1C.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18011E874 @ 0x18011E874 (sub_18011E874.c)
 *     sub_180122CB0 @ 0x180122CB0 (sub_180122CB0.c)
 *     sub_18013525C @ 0x18013525C (sub_18013525C.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800A26B4(HSTRING *newString, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rax
  __int64 v11; // rbx
  int v13; // eax
  void *v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // [rsp+20h] [rbp-40h] BYREF
  _QWORD v18[2]; // [rsp+28h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-28h] BYREF
  __int64 v20; // [rsp+50h] [rbp-10h]
  void *retaddr; // [rsp+98h] [rbp+38h]

  v18[1] = -2LL;
  v17 = a4;
  v18[0] = a5;
  v8 = sub_18013525C(newString + 1);
  v9 = v8;
  if ( v8 < 0 )
  {
    v15 = 71LL;
    goto LABEL_20;
  }
  v8 = sub_18013525C(newString + 2);
  v9 = v8;
  if ( v8 < 0 )
  {
    v15 = 72LL;
    goto LABEL_20;
  }
  v18[0] = newString[2];
  v8 = sub_18013525C(newString);
  v9 = v8;
  if ( v8 < 0 )
  {
    v15 = 73LL;
    goto LABEL_20;
  }
  v18[0] = newString + 12;
  v10 = sub_18011E874(v18);
  v8 = sub_180122CB0(a2, v10);
  v9 = v8;
  if ( v8 < 0 )
  {
    v15 = 75LL;
    goto LABEL_20;
  }
  v20 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"Windows.Foundation.Collections.PropertySet");
  v11 = v20;
  sub_1800CA7D0(newString + 5);
  v8 = sub_1800AFF1C(v11, newString + 5);
  v9 = v8;
  v20 = 0LL;
  if ( v8 < 0 )
  {
    v15 = 78LL;
    goto LABEL_20;
  }
  sub_1800CA7D0(newString + 13);
  v8 = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, HSTRING *, __int64))(*(_QWORD *)a3 + 24LL))(
         a3,
         &stru_1805F5580,
         &stru_1805F5590,
         newString + 13,
         v17);
  v9 = v8;
  if ( v8 < 0 )
  {
    v15 = 80LL;
    goto LABEL_20;
  }
  v8 = sub_1800A1CE8((__int64)newString, (__int64)newString[1], (__int64)(newString + 16));
  v9 = v8;
  if ( v8 < 0 )
  {
    v15 = 82LL;
    goto LABEL_20;
  }
  if ( (*((_BYTE *)newString + 156) & 4) != 0 )
  {
    v17 = 0LL;
    sub_180008184(&v17);
    v13 = (**(__int64 (__fastcall ***)(HSTRING, void *, __int64 *))newString[13])(newString[13], &unk_180616730, &v17);
    v14 = retaddr;
    if ( v13 < 0 )
    {
      v16 = 89LL;
    }
    else
    {
      v13 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v17 + 48LL))(v17, newString[16]);
      v14 = retaddr;
      if ( v13 >= 0 )
      {
LABEL_17:
        sub_180008184(&v17);
        goto LABEL_9;
      }
      v16 = 91LL;
    }
    sub_180145174(v14, v16, "shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp", (unsigned int)v13);
    goto LABEL_17;
  }
LABEL_9:
  if ( (*((_BYTE *)newString + 156) & 1) != 0 )
  {
    sub_1800CA7D0(newString + 14);
    v8 = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, HSTRING *))(*(_QWORD *)a3 + 24LL))(
           a3,
           &stru_1806012C8,
           &stru_1806012B8,
           newString + 14);
    v9 = v8;
    if ( v8 < 0 )
    {
      v15 = 99LL;
      goto LABEL_20;
    }
    v8 = sub_1800A1BC0((__int64)newString, (__int64)(newString + 18));
    v9 = v8;
    if ( v8 < 0 )
    {
      v15 = 100LL;
      goto LABEL_20;
    }
  }
  sub_1800CA7D0(newString + 15);
  v8 = (*(__int64 (__fastcall **)(__int64, const GUID *, const IID *, HSTRING *))(*(_QWORD *)a3 + 24LL))(
         a3,
         &stru_1805EF420,
         &stru_1805EF430,
         newString + 15);
  v9 = v8;
  if ( v8 < 0 )
  {
    v15 = 103LL;
  }
  else
  {
    v8 = sub_1800A199C((__int64)newString, (__int64)newString + 148);
    v9 = v8;
    if ( v8 >= 0 )
      return 0LL;
    v15 = 104LL;
  }
LABEL_20:
  sub_1800E45D0(retaddr, v15, "shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp", (unsigned int)v8);
  return v9;
}
