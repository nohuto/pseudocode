/*
 * XREFs of sub_180097310 @ 0x180097310
 * Callers:
 *     sub_180007AD0 @ 0x180007AD0 (sub_180007AD0.c)
 *     sub_18000DED4 @ 0x18000DED4 (sub_18000DED4.c)
 *     sub_180011580 @ 0x180011580 (sub_180011580.c)
 *     sub_180011870 @ 0x180011870 (sub_180011870.c)
 *     sub_18004EC4C @ 0x18004EC4C (sub_18004EC4C.c)
 *     sub_1800A0280 @ 0x1800A0280 (sub_1800A0280.c)
 *     sub_1800B6934 @ 0x1800B6934 (sub_1800B6934.c)
 *     sub_1800B79AC @ 0x1800B79AC (sub_1800B79AC.c)
 *     sub_1800B81CC @ 0x1800B81CC (sub_1800B81CC.c)
 *     ResultCallBack @ 0x1800B8450 (ResultCallBack.c)
 *     sub_1800B94C0 @ 0x1800B94C0 (sub_1800B94C0.c)
 *     sub_1800D4608 @ 0x1800D4608 (sub_1800D4608.c)
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 *     sub_1800EDCD0 @ 0x1800EDCD0 (sub_1800EDCD0.c)
 *     sub_18011A17C @ 0x18011A17C (sub_18011A17C.c)
 *     sub_18011A43C @ 0x18011A43C (sub_18011A43C.c)
 *     sub_1801247C0 @ 0x1801247C0 (sub_1801247C0.c)
 *     sub_1801270CC @ 0x1801270CC (sub_1801270CC.c)
 *     sub_18012B518 @ 0x18012B518 (sub_18012B518.c)
 *     pfns @ 0x18012B7E0 (pfns.c)
 *     sub_18012DD60 @ 0x18012DD60 (sub_18012DD60.c)
 *     sub_18013101C @ 0x18013101C (sub_18013101C.c)
 *     sub_1801E120C @ 0x1801E120C (sub_1801E120C.c)
 *     sub_18051DC44 @ 0x18051DC44 (sub_18051DC44.c)
 * Callees:
 *     sub_1800077E0 @ 0x1800077E0 (sub_1800077E0.c)
 *     sub_180007B90 @ 0x180007B90 (sub_180007B90.c)
 *     sub_18004F090 @ 0x18004F090 (sub_18004F090.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800B9E00 @ 0x1800B9E00 (sub_1800B9E00.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800D4690 @ 0x1800D4690 (sub_1800D4690.c)
 *     sub_1800DC1D0 @ 0x1800DC1D0 (sub_1800DC1D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180097310(__int64 a1)
{
  unsigned __int32 v2; // ebx
  __int64 (__fastcall *v4)(); // rdi
  void *v5; // rcx
  void *v6; // rcx
  _TP_TIMER *v7; // rcx
  __int64 v8; // r14
  __int64 v9; // r15
  __int64 v10; // r14
  __int64 v11; // rdi
  void (__fastcall *v12)(__int64); // rbp
  IStream *v13; // rcx
  LPVOID ppv; // [rsp+40h] [rbp+8h] BYREF

  v2 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 12));
  if ( v2 )
    return v2;
  if ( a1 )
  {
    v4 = *(__int64 (__fastcall **)())(*(_QWORD *)a1 + 24LL);
    if ( v4 == sub_1800EC0F0 )
    {
      *(_QWORD *)a1 = off_1805FD8F8;
      v5 = *(void **)(a1 + 56);
      if ( v5 )
        CloseHandle(v5);
      v6 = *(void **)(a1 + 112);
      if ( v6 )
        CloseHandle(v6);
      v7 = *(_TP_TIMER **)(a1 + 104);
      if ( v7 )
      {
        SetThreadpoolTimer(v7, 0LL, 0, 0);
        WaitForThreadpoolTimerCallbacks(*(PTP_TIMER *)(a1 + 104), 1);
        CloseThreadpoolTimer(*(PTP_TIMER *)(a1 + 104));
      }
      v8 = *(_QWORD *)(a1 + 144);
      if ( v8 )
      {
        *(_QWORD *)(a1 + 144) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
    }
    else
    {
      if ( v4 == sub_1800B8360 )
      {
        *(_QWORD *)a1 = off_1805F0C30;
        if ( *(_QWORD *)(a1 + 16) )
        {
          if ( *(_DWORD *)(a1 + 40) == GetCurrentThreadId() )
          {
            CoReleaseMarshalData(*(LPSTREAM *)(a1 + 16));
            sub_1800CE624(a1 + 16);
          }
          else
          {
            ppv = 0LL;
            sub_1800B27BC(&ppv);
            v13 = *(IStream **)(a1 + 16);
            *(_QWORD *)(a1 + 16) = 0LL;
            CoGetInterfaceAndReleaseStream(v13, &iid, &ppv);
            sub_1800B27BC(&ppv);
          }
        }
        v9 = *(_QWORD *)(a1 + 32);
        if ( v9 )
        {
          *(_QWORD *)(a1 + 32) = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        }
        sub_1800CE624(a1 + 16);
        *(_DWORD *)(a1 + 12) = -1073741823;
        operator delete((void *)a1);
        goto LABEL_22;
      }
      if ( v4 != sub_1800B84C0 )
      {
        if ( (char *)v4 == (char *)sub_1800DC1D0 )
        {
          sub_1800DC1D0(a1, 1LL);
        }
        else if ( (char *)v4 == (char *)sub_1800077E0 )
        {
          sub_1800077E0((_DWORD *)a1, 1);
        }
        else if ( (char *)v4 == (char *)sub_18004F090 )
        {
          sub_18004F090((_QWORD *)a1, 1);
        }
        else if ( (char *)v4 == (char *)sub_180007B90 )
        {
          sub_180007B90((_BYTE *)a1, 1);
        }
        else if ( (char *)v4 == (char *)sub_1800D4690 )
        {
          sub_1800D4690(a1, 1LL);
        }
        else
        {
          ((void (__fastcall *)(__int64, __int64))v4)(a1, 1LL);
        }
        goto LABEL_22;
      }
      v10 = *(_QWORD *)(a1 + 32);
      if ( v10 )
      {
        *(_QWORD *)(a1 + 32) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
      v11 = *(_QWORD *)(a1 + 24);
      if ( v11 )
      {
        *(_QWORD *)(a1 + 24) = 0LL;
        v12 = *(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL);
        if ( (char *)v12 == (char *)sub_1800B9E00 )
          sub_1800B9E00(v11);
        else
          v12(v11);
      }
    }
    *(_DWORD *)(a1 + 12) = -1073741823;
    operator delete((void *)a1);
  }
LABEL_22:
  if ( qword_18075FC18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  return 0LL;
}
