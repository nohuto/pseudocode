/*
 * XREFs of sub_1800C35B4 @ 0x1800C35B4
 * Callers:
 *     sub_1800BA0E4 @ 0x1800BA0E4 (sub_1800BA0E4.c)
 *     sub_1802BB7D0 @ 0x1802BB7D0 (sub_1802BB7D0.c)
 *     sub_1803ED720 @ 0x1803ED720 (sub_1803ED720.c)
 *     sub_180530E40 @ 0x180530E40 (sub_180530E40.c)
 *     sub_1805381A0 @ 0x1805381A0 (sub_1805381A0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18005AD98 @ 0x18005AD98 (sub_18005AD98.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800C35B4(__int64 (__fastcall ***a1)(_QWORD, void *, HWND *), _QWORD *a2)
{
  __int64 (__fastcall **v2)(_QWORD, void *, HWND *); // rax
  int v5; // eax
  unsigned int v6; // edi
  int v7; // eax
  __int64 v8; // rsi
  __int64 (__fastcall **v10)(_QWORD, void *, HWND *); // rax
  int v11; // eax
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rdx
  HWND hWnd; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v16; // [rsp+28h] [rbp-D8h] BYREF
  __int64 *v17; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v18[3]; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR pString[264]; // [rsp+50h] [rbp-B0h] BYREF
  void *retaddr; // [rsp+288h] [rbp+188h]

  v2 = *a1;
  v16 = 0LL;
  if ( (int)(*v2)(a1, &unk_1805F0D10, (HWND *)&v16) < 0 )
  {
    v10 = *a1;
    hWnd = 0LL;
    v11 = (*v10)(a1, &unk_1805F0D30, &hWnd);
    v6 = v11;
    if ( v11 < 0 )
    {
      sub_1800E45D0(retaddr, 30LL, "shell\\twinui\\common\\applicationviewhelpers_notest.cpp", (unsigned int)v11);
    }
    else
    {
      v17 = 0LL;
      v12 = (*(__int64 (__fastcall **)(HWND, __int64 **))(*(_QWORD *)hWnd + 24LL))(hWnd, &v17);
      v6 = v12;
      if ( v12 < 0 )
      {
        v14 = 33LL;
      }
      else
      {
        v12 = sub_18005AD98(v17, v13, a2);
        v6 = v12;
        if ( v12 >= 0 )
        {
          sub_1800CA7D0(&v17);
          sub_180008184((__int64 *)&hWnd);
          goto LABEL_5;
        }
        v14 = 35LL;
      }
      sub_1800E45D0(retaddr, v14, "shell\\twinui\\common\\applicationviewhelpers_notest.cpp", (unsigned int)v12);
      sub_1800CA7D0(&v17);
    }
    sub_180008184((__int64 *)&hWnd);
  }
  else
  {
    v5 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v16 + 24LL))(v16, &hWnd);
    v6 = v5;
    if ( v5 < 0 )
    {
      sub_1800E45D0(retaddr, 17LL, "shell\\twinui\\common\\applicationviewhelpers_notest.cpp", (unsigned int)v5);
    }
    else
    {
      InternalGetWindowText(hWnd, pString, 260);
      memset(v18, 0, sizeof(v18));
      v7 = sub_1800C58B0(v18, pString, -1LL);
      v6 = v7;
      if ( v7 >= 0 )
      {
        *a2 = v18[0];
LABEL_5:
        v6 = 0;
        goto LABEL_6;
      }
      sub_1800E45D0(retaddr, 23LL, "shell\\twinui\\common\\applicationviewhelpers_notest.cpp", (unsigned int)v7);
      sub_1800C57DC(v18);
    }
  }
LABEL_6:
  v8 = v16;
  if ( v16 )
  {
    v16 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v6;
}
