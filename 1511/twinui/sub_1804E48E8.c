/*
 * XREFs of sub_1804E48E8 @ 0x1804E48E8
 * Callers:
 *     sub_18001EE90 @ 0x18001EE90 (sub_18001EE90.c)
 *     sub_18001EF80 @ 0x18001EF80 (sub_18001EF80.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18001E2CC @ 0x18001E2CC (sub_18001E2CC.c)
 *     sub_18001E568 @ 0x18001E568 (sub_18001E568.c)
 *     sub_1800216C4 @ 0x1800216C4 (sub_1800216C4.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010D850 @ 0x18010D850 (sub_18010D850.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804E43B0 @ 0x1804E43B0 (sub_1804E43B0.c)
 *     sub_1804E4B90 @ 0x1804E4B90 (sub_1804E4B90.c)
 *     sub_1804E4C00 @ 0x1804E4C00 (sub_1804E4C00.c)
 *     sub_1804E4C70 @ 0x1804E4C70 (sub_1804E4C70.c)
 *     sub_1804E4CE0 @ 0x1804E4CE0 (sub_1804E4CE0.c)
 *     sub_1804E4D50 @ 0x1804E4D50 (sub_1804E4D50.c)
 *     sub_1804E5A4C @ 0x1804E5A4C (sub_1804E5A4C.c)
 */

__int64 __fastcall sub_1804E48E8(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // ebx
  int v5; // eax
  int v6; // eax
  int v7; // edx
  __int64 v9; // [rsp+38h] [rbp-D0h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v11[2]; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v12[40]; // [rsp+58h] [rbp-B0h] BYREF
  _UNKNOWN *retaddr; // [rsp+1B0h] [rbp+A8h]

  if ( *(_DWORD *)(a1 + 560) != 1 )
  {
    sub_18001E568(a1 + 160, v12, a3);
    sub_1804E43B0((__int64)v12);
    ppvOut = 0LL;
    sub_1800CA7D0((__int64 *)&ppvOut);
    v5 = sub_1800216C4(*(IUnknown **)(a1 + 480), &ppvOut);
    v4 = v5;
    if ( v5 < 0 )
    {
      sub_1800E45D0((int)retaddr, 439, (int)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp", v5);
LABEL_27:
      sub_1800CA7D0((__int64 *)&ppvOut);
      *(_BYTE *)(a1 + 564) = 0;
      sub_18010D850((__int64)v12, 0);
      sub_18001E2CC(v12);
      return v4;
    }
    LODWORD(v9) = 0;
    v11[0] = 0LL;
    sub_180008184(v11);
    v6 = sub_1804E5A4C((int)a1 + 120, *(_QWORD *)(a1 + 584), (_DWORD)ppvOut, (unsigned int)&v9, (__int64)v11);
    v4 = v6;
    if ( v6 < 0 )
    {
      v7 = 443;
LABEL_23:
      sub_1800E45D0((int)retaddr, v7, (int)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp", v6);
LABEL_26:
      sub_180008184(v11);
      goto LABEL_27;
    }
    switch ( (_DWORD)v9 )
    {
      case 1:
        if ( (*(int (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 488) + 80LL))(*(_QWORD *)(a1 + 488), &v9) >= 0
          && (_DWORD)v9 )
        {
          sub_1804E4D50(v12);
        }
        else
        {
          v6 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 488) + 24LL))(
                 *(_QWORD *)(a1 + 488),
                 13LL);
          v4 = v6;
          if ( v6 < 0 )
          {
            v7 = 453;
            goto LABEL_23;
          }
          sub_1804E4CE0(v12);
        }
        break;
      case 2:
        if ( *(_QWORD *)(a1 + 128) )
        {
          v6 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 488) + 48LL))(*(_QWORD *)(a1 + 488), 3LL);
          v4 = v6;
          if ( v6 < 0 )
          {
            v7 = 464;
            goto LABEL_23;
          }
          sub_1804E4C70(v12);
        }
        else
        {
          sub_1804E4B90(v12);
        }
        break;
      case 3:
        v6 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 72LL))(ppvOut, v11[0]);
        v4 = v6;
        if ( v6 < 0 )
        {
          v7 = 473;
          goto LABEL_23;
        }
        sub_1804E4C00(v12);
        break;
    }
    v4 = 0;
    goto LABEL_26;
  }
  v4 = -2147019873;
  sub_1800E45D0((int)retaddr, 427, (int)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp", -2147019873);
  return v4;
}
