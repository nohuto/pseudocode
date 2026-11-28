/*
 * XREFs of sub_1800E8F90 @ 0x1800E8F90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800BF560 @ 0x1800BF560 (sub_1800BF560.c)
 *     sub_1800BFD00 @ 0x1800BFD00 (sub_1800BFD00.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800CEF90 @ 0x1800CEF90 (sub_1800CEF90.c)
 *     sub_1800D7180 @ 0x1800D7180 (sub_1800D7180.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800E8F20 @ 0x1800E8F20 (sub_1800E8F20.c)
 *     sub_180111B70 @ 0x180111B70 (sub_180111B70.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804E454C @ 0x1804E454C (sub_1804E454C.c)
 */

__int64 __fastcall sub_1800E8F90(__int64 a1)
{
  void **v1; // rdi
  __int64 v3; // rbx
  char v4; // r13
  HRESULT Service; // eax
  unsigned __int32 v6; // edi
  RTL_SRWLOCK **v7; // r12
  HRESULT v8; // eax
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(RTL_SRWLOCK *, __int64, _DWORD *); // r14
  int v11; // eax
  HRESULT v12; // eax
  __int64 v13; // rdi
  RTL_SRWLOCK *v14; // rsi
  __int64 (__fastcall *v15)(RTL_SRWLOCK *, __int64, _DWORD *); // r14
  int v16; // eax
  RTL_SRWLOCK *v17; // rsi
  __int64 (__fastcall *v18)(__int64, _DWORD *, _QWORD *); // r14
  int v19; // eax
  __int64 v20; // rdi
  __int64 (__fastcall *v21)(_QWORD, unsigned int *); // rsi
  int v22; // eax
  __int64 (__fastcall *v23)(__int64, int); // rsi
  int v24; // eax
  int v25; // eax
  __int64 v26; // r8
  int v28; // r9d
  int v29; // edx
  int v30; // edx
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int v32; // [rsp+60h] [rbp+8h] BYREF
  __int64 v33; // [rsp+68h] [rbp+10h] BYREF

  v1 = (void **)(a1 + 472);
  v3 = a1 - 16;
  v4 = 1;
  sub_1800CA7D0((__int64 *)(a1 + 472));
  Service = IUnknown_QueryService(*(IUnknown **)(a1 - 8), &stru_1805EF3B8, &stru_1805EED90, v1);
  v6 = Service;
  if ( Service < 0 )
  {
    v28 = Service;
    v29 = 134;
LABEL_44:
    sub_1800E45D0((int)retaddr, v29, (int)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp", v28);
    goto LABEL_45;
  }
  v7 = (RTL_SRWLOCK **)(a1 + 480);
  sub_1800CA7D0((__int64 *)(a1 + 480));
  v8 = IUnknown_QueryService(*(IUnknown **)(a1 - 8), &stru_1805FFF40, &stru_1805EED20, (void **)(a1 + 480));
  v6 = v8;
  if ( v8 < 0 )
  {
    v28 = v8;
    v29 = 136;
    goto LABEL_44;
  }
  if ( v3 )
    v9 = a1 + 80;
  else
    v9 = 0LL;
  v10 = (__int64 (__fastcall *)(RTL_SRWLOCK *, __int64, _DWORD *))*((_QWORD *)(*v7)->Ptr + 3);
  if ( v10 == sub_1800BFD00 )
    v11 = sub_1800BFD00(*v7, v9, (_DWORD *)(a1 + 528));
  else
    v11 = v10(*v7, v9, (_DWORD *)(a1 + 528));
  v6 = v11;
  if ( v11 < 0 )
  {
    v29 = 137;
LABEL_43:
    v28 = v6;
    goto LABEL_44;
  }
  sub_1800CE624((__int64 *)(a1 + 504));
  v12 = IUnknown_QueryService(*(IUnknown **)(a1 - 8), &stru_18060B358, &stru_18060B358, (void **)(a1 + 504));
  v6 = v12;
  if ( v12 < 0 )
  {
    v28 = v12;
    v29 = 139;
    goto LABEL_44;
  }
  if ( v3 )
    v13 = a1 + 88;
  else
    v13 = 0LL;
  v14 = *(RTL_SRWLOCK **)(a1 + 504);
  v15 = (__int64 (__fastcall *)(RTL_SRWLOCK *, __int64, _DWORD *))*((_QWORD *)v14->Ptr + 3);
  if ( v15 == sub_1800D7180 )
    v16 = sub_1800D7180(v14, v13, (_DWORD *)(a1 + 540));
  else
    v16 = v15(v14, v13, (_DWORD *)(a1 + 540));
  v6 = v16;
  if ( v16 < 0 )
  {
    v29 = 140;
    goto LABEL_43;
  }
  v17 = *v7;
  sub_180008184((__int64 *)(a1 + 568));
  v18 = (__int64 (__fastcall *)(__int64, _DWORD *, _QWORD *))*((_QWORD *)v17->Ptr + 5);
  if ( v18 == sub_1800BF560 )
    v19 = sub_1800BF560((__int64)v17, (_DWORD *)(a1 + 560), (_QWORD *)(a1 + 568));
  else
    v19 = v18((__int64)v17, (_DWORD *)(a1 + 560), (_QWORD *)(a1 + 568));
  v6 = v19;
  if ( v19 < 0 )
  {
    v29 = 143;
    goto LABEL_43;
  }
  v20 = *(_QWORD *)(a1 + 496);
  v21 = *(__int64 (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)v20 + 24LL);
  if ( (char *)v21 == (char *)sub_180111B70 )
    v22 = sub_180111B70(v20, &v32);
  else
    v22 = v21(*(_QWORD *)(a1 + 496), &v32);
  v6 = v22;
  if ( v22 < 0 )
  {
    v29 = 148;
    goto LABEL_43;
  }
  v23 = *(__int64 (__fastcall **)(__int64, int))(*(_QWORD *)(a1 + 64) + 24LL);
  if ( v23 == sub_1800E8F20 )
    v24 = sub_1800E8F20(a1 + 64, v32);
  else
    v24 = v23(a1 + 64, v32);
  v6 = v24;
  if ( v24 < 0 )
  {
    v29 = 149;
    goto LABEL_43;
  }
  v33 = 0LL;
  sub_1800CA7D0(&v33);
  v25 = (*(__int64 (__fastcall **)(RTL_SRWLOCK *, const IID *, __int64 *))(*v7)->Ptr)(*v7, &stru_1805F24F8, &v33);
  v6 = v25;
  if ( v25 < 0 )
  {
    v30 = 153;
  }
  else
  {
    sub_1800CE624((__int64 *)(a1 + 520));
    v25 = sub_1800CEF90(v33, *(_QWORD *)(a1 + 464), v26, (_QWORD *)(a1 + 520));
    v6 = v25;
    if ( v25 >= 0 )
    {
      v4 = 0;
      v6 = 0;
      goto LABEL_26;
    }
    v30 = 154;
  }
  sub_1800E45D0((int)retaddr, v30, (int)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp", v25);
LABEL_26:
  sub_1800CA7D0(&v33);
  if ( v4 )
LABEL_45:
    sub_1804E454C(v3);
  return v6;
}
