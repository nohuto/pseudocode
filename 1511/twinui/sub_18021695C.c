/*
 * XREFs of sub_18021695C @ 0x18021695C
 * Callers:
 *     sub_1802113AC @ 0x1802113AC (sub_1802113AC.c)
 *     sub_180214004 @ 0x180214004 (sub_180214004.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_180215840 @ 0x180215840 (sub_180215840.c)
 *     sub_180215F2C @ 0x180215F2C (sub_180215F2C.c)
 */

__int64 __fastcall sub_18021695C(IUnknown *a1, __int64 a2, __int64 a3)
{
  char v6; // si
  int v7; // eax
  __int64 v8; // rbx
  __int64 v9; // rdi
  _QWORD *v10; // rax
  _QWORD *v11; // rbx
  __int64 v13; // [rsp+30h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-18h] BYREF
  __int64 v15[2]; // [rsp+40h] [rbp-10h] BYREF
  LPCWCH lpString2; // [rsp+98h] [rbp+48h] BYREF

  v13 = 0LL;
  v15[0] = 0LL;
  v6 = 0;
  sub_180008184(&v13);
  if ( (int)SHELL32_764(&unk_1806A6C40, &unk_1806AADA0, &v13) >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 32LL))(v13, a3);
    if ( v7 < 0 )
      v6 = v7 == -2147023741;
    else
      sub_180215840(&v13, v15);
  }
  v8 = v15[0];
  if ( v15[0] )
  {
    lpString2 = 0LL;
    CoTaskMemFree(0LL);
    if ( (*(int (__fastcall **)(__int64, __int64, _QWORD, LPCWCH *))(*(_QWORD *)v8 + 24LL))(
           v8,
           458756LL,
           0LL,
           &lpString2) >= 0 )
    {
      if ( CompareStringOrdinal(L"Unknown", -1, lpString2, -1, 1) == 2
        || CompareStringOrdinal(L"Undecided", -1, lpString2, -1, 1) == 2 )
      {
        v6 = 1;
      }
      else
      {
        pv = 0LL;
        v9 = v15[0];
        v6 = 0;
        CoTaskMemFree(0LL);
        if ( (*(int (__fastcall **)(__int64, __int64, _QWORD, LPVOID *))(*(_QWORD *)v9 + 24LL))(
               v9,
               35061768LL,
               0LL,
               &pv) >= 0 )
        {
          v10 = operator new(0x20uLL, (const struct std::nothrow_t *)&unk_1805F6980);
          v11 = v10;
          if ( v10 )
          {
            *v10 = 0LL;
            v10[1] = lpString2;
            lpString2 = 0LL;
            v10[2] = pv;
            pv = 0LL;
            *((_BYTE *)v10 + 24) = 0;
          }
          else
          {
            v11 = 0LL;
          }
          if ( v11 )
          {
            if ( (int)sub_180215F2C(v11, a1, a2) >= 0 )
              v6 = *((_BYTE *)v11 + 24);
            CoTaskMemFree((LPVOID)v11[2]);
            CoTaskMemFree((LPVOID)v11[1]);
            sub_1800CE624(v11);
            operator delete(v11);
          }
        }
        CoTaskMemFree(pv);
      }
    }
    CoTaskMemFree((LPVOID)lpString2);
  }
  sub_180008184(v15);
  sub_180008184(&v13);
  return v6 == 0 ? 0x80070005 : 0;
}
