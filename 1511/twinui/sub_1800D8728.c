/*
 * XREFs of sub_1800D8728 @ 0x1800D8728
 * Callers:
 *     sub_180016FB8 @ 0x180016FB8 (sub_180016FB8.c)
 *     sub_1800D88E0 @ 0x1800D88E0 (sub_1800D88E0.c)
 *     sub_1805047E8 @ 0x1805047E8 (sub_1805047E8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800D8670 @ 0x1800D8670 (sub_1800D8670.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180145D54 @ 0x180145D54 (sub_180145D54.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800D8728(__int64 a1, __int64 a2)
{
  HRESULT v4; // eax
  unsigned __int32 v5; // ebx
  int v6; // eax
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int64 v10; // rdx
  __int64 v11; // rdi
  int v12; // [rsp+20h] [rbp-60h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-58h] BYREF
  __int128 v14; // [rsp+30h] [rbp-50h] BYREF
  __int128 v15; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v16[16]; // [rsp+50h] [rbp-30h] BYREF
  int v17; // [rsp+60h] [rbp-20h]
  void *retaddr; // [rsp+98h] [rbp+18h]

  sub_180145D54(a2);
  ppvOut = 0LL;
  sub_180008184((__int64 *)&ppvOut);
  v4 = IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_1805F6A78, &stru_1805F6A88, &ppvOut);
  v5 = v4;
  if ( v4 < 0 )
  {
    v10 = 1659LL;
LABEL_11:
    sub_1800E45D0(retaddr, v10, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", (unsigned int)v4);
    goto LABEL_7;
  }
  v14 = 0LL;
  v4 = (*(__int64 (__fastcall **)(void *, __int128 *))(*(_QWORD *)ppvOut + 72LL))(ppvOut, &v14);
  v5 = v4;
  if ( v4 < 0 )
  {
    v10 = 1662LL;
    goto LABEL_11;
  }
  v15 = 0LL;
  v4 = (*(__int64 (__fastcall **)(void *, __int128 *))(*(_QWORD *)ppvOut + 88LL))(ppvOut, &v15);
  v5 = v4;
  if ( v4 < 0 )
  {
    v10 = 1665LL;
    goto LABEL_11;
  }
  if ( (int)sub_1800D8670(a1, &v12) < 0 )
  {
    v11 = *(_QWORD *)(a1 + 192);
    if ( v11 )
    {
      (*(void (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)v11 + 24LL))(*(_QWORD *)(a1 + 192), v16);
      v6 = v17;
    }
    else
    {
      v6 = 100;
    }
    v12 = v6;
  }
  else
  {
    v6 = v12;
  }
  v7 = v14;
  *(_DWORD *)(a2 + 16) = v6;
  v5 = 0;
  v8 = v15;
  *(_OWORD *)(a2 + 24) = v7;
  *(_OWORD *)a2 = v8;
LABEL_7:
  sub_180008184((__int64 *)&ppvOut);
  return v5;
}
