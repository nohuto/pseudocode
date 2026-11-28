/*
 * XREFs of sub_18048D800 @ 0x18048D800
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180048AE4 @ 0x180048AE4 (sub_180048AE4.c)
 *     sub_1800A35D0 @ 0x1800A35D0 (sub_1800A35D0.c)
 *     sub_1800A3830 @ 0x1800A3830 (sub_1800A3830.c)
 *     sub_1800A399C @ 0x1800A399C (sub_1800A399C.c)
 *     sub_1800A3A40 @ 0x1800A3A40 (sub_1800A3A40.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_1800C9380 @ 0x1800C9380 (sub_1800C9380.c)
 *     sub_1800C940C @ 0x1800C940C (sub_1800C940C.c)
 *     sub_1800C99B0 @ 0x1800C99B0 (sub_1800C99B0.c)
 *     sub_1800C9CA4 @ 0x1800C9CA4 (sub_1800C9CA4.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_180112850 @ 0x180112850 (sub_180112850.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18048C678 @ 0x18048C678 (sub_18048C678.c)
 *     sub_18048CD4C @ 0x18048CD4C (sub_18048CD4C.c)
 *     sub_18048CE20 @ 0x18048CE20 (sub_18048CE20.c)
 *     sub_18048CEC0 @ 0x18048CEC0 (sub_18048CEC0.c)
 *     sub_18048D0D0 @ 0x18048D0D0 (sub_18048D0D0.c)
 *     sub_18048E8EC @ 0x18048E8EC (sub_18048E8EC.c)
 *     sub_180493238 @ 0x180493238 (sub_180493238.c)
 */

__int64 __fastcall sub_18048D800(
        __int64 a1,
        unsigned int a2,
        RTL_SRWLOCK *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        void *a7)
{
  LPVOID v11; // rax
  LPVOID v12; // rax
  _QWORD *v13; // rax
  int v14; // ebx
  int v15; // eax
  __int64 v16; // rax
  IUnknown **v17; // rax
  LPVOID v18; // rax
  LPVOID v19; // rax
  __int64 (__fastcall *v20)(__int64); // rsi
  unsigned int v21; // r14d
  __int64 v22; // r8
  void *ppvOut; // [rsp+40h] [rbp-C0h] BYREF
  PSRWLOCK SRWLock; // [rsp+48h] [rbp-B8h] BYREF
  PSRWLOCK v26; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD v27[4]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v28; // [rsp+68h] [rbp-98h] BYREF
  __int64 v29[3]; // [rsp+70h] [rbp-90h] BYREF
  char v30; // [rsp+88h] [rbp-78h]
  __int64 v31[3]; // [rsp+90h] [rbp-70h] BYREF
  char v32; // [rsp+A8h] [rbp-58h]
  __int64 v33[12]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v34[96]; // [rsp+110h] [rbp+10h] BYREF
  _QWORD v35[40]; // [rsp+170h] [rbp+70h] BYREF

  v26 = a3;
  v27[0] = a2;
  v28 = a4;
  v11 = sub_1800C9380();
  if ( sub_1800C8618((__int64)v11) )
  {
    v12 = sub_1800C9380();
    sub_1800C940C(
      v12,
      L"CProjectionManager::DoAsyncProjectionTask - called with taskType: %d, hwndTarget: 0x%p, hwndAnchor: 0x%p, pszDispl"
       "ayInstanceId: %ls, pszAEPDeviceIdToDisconnect=%ls, pCallback: 0x%p",
      a2,
      a3,
      a4,
      a5,
      a6,
      a7);
  }
  v13 = sub_1800C9380();
  sub_1800A399C((__int64)v35, v13[1], (__int64)"DoProjectionTaskActivity");
  v35[0] = off_1806952F8;
  sub_18048E8EC((unsigned int)v35, a2, (_DWORD)a3, a4, a5, a6);
  sub_1800C9CA4(&SRWLock, (RTL_SRWLOCK *)(a1 + 40));
  v14 = 0;
  if ( *(_BYTE *)(a1 + 56) )
  {
    v14 = -2147024891;
  }
  else
  {
    if ( *(void **)(a1 + 48) != a7 )
    {
      ppvOut = a7;
      sub_180007414(&ppvOut);
      ppvOut = *(void **)(a1 + 48);
      *(_QWORD *)(a1 + 48) = a7;
      sub_180048AE4((__int64 *)&ppvOut);
    }
    *(_BYTE *)(a1 + 56) = 1;
  }
  ReleaseSRWLockExclusive(SRWLock);
  if ( v14 < 0 )
  {
    sub_18048CD4C(L"CProjectionManager::DoAsyncProjectionTask - there is a pending task; the current call will fail");
  }
  else
  {
    SRWLock = (PSRWLOCK)(a1 - 104);
    sub_180007414(&SRWLock);
    v15 = 0;
    memset(v31, 0, sizeof(v31));
    v32 = 0;
    if ( a5 )
    {
      v14 = sub_1800C58B0((__int64)v31, a5, 0xFFFFFFFFFFFFFFFFuLL);
      v15 = 0;
    }
    else
    {
      v14 = 0;
    }
    if ( v14 >= 0 )
    {
      memset(v29, 0, sizeof(v29));
      v30 = 0;
      if ( a6 )
        v15 = sub_1800C58B0((__int64)v29, a6, 0xFFFFFFFFFFFFFFFFuLL);
      v14 = v15;
      if ( v15 >= 0 )
      {
        sub_18048CEC0((__int64)v33, &SRWLock, v27, &v26, &v28, v31, v29);
        v16 = sub_18048CE20((__int64)v34, (__int64)v33);
        sub_18048C678((__int64 *)&SRWLock, v16);
        ppvOut = 0LL;
        sub_1800CA7D0((__int64 *)&ppvOut);
        v17 = (IUnknown **)sub_180112850(a1 - 80, &v26);
        v14 = IUnknown_QueryService(*v17, &stru_1805F5350, &stru_18060F628, &ppvOut);
        sub_1800B27BC((volatile signed __int32 **)&v26);
        if ( v14 < 0
          || (v14 = (*(__int64 (__fastcall **)(void *, PSRWLOCK))(*(_QWORD *)ppvOut + 120LL))(ppvOut, SRWLock), v14 < 0) )
        {
          v18 = sub_1800C9380();
          if ( sub_1800C8618((__int64)v18) )
          {
            v19 = sub_1800C9380();
            sub_1800C940C(
              v19,
              L"CProjectionManager::DoAsyncProjectionTask - Failed to add delayed operation: 0x%x",
              (unsigned int)v14);
          }
          sub_1800C9CA4(&v26, (RTL_SRWLOCK *)(a1 + 40));
          *(_BYTE *)(a1 + 56) = 0;
          sub_180048AE4((__int64 *)(a1 + 48));
          ReleaseSRWLockExclusive(v26);
          v14 = -2147418113;
        }
        sub_1800CA7D0((__int64 *)&ppvOut);
        sub_180048AE4((__int64 *)&SRWLock);
        sub_18048D0D0(v33);
      }
      sub_1800C57DC((__int64)v29);
    }
    sub_1800C57DC((__int64)v31);
    if ( a1 != 104 )
    {
      v20 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 - 104) + 16LL);
      if ( v20 == sub_1800C99B0 )
        sub_1800C99B0(a1 - 104);
      else
        v20(a1 - 104);
    }
  }
  if ( v14 < 0 && a7 )
    sub_180493238(a7, (unsigned int)v14);
  if ( !a2 )
  {
    v22 = 1LL;
    goto LABEL_37;
  }
  v21 = a2 - 1;
  if ( !v21 )
  {
    v22 = 2LL;
    goto LABEL_37;
  }
  if ( v21 == 1 )
  {
    v22 = 4LL;
LABEL_37:
    WinSqmSetDWORD(0LL, 11973LL, v22);
  }
  sub_1800A3830((__int64)v35, v14);
  v35[0] = off_1806952F8;
  sub_1800A35D0((__int64)v35);
  sub_1800A3A40((__int64)v35);
  return (unsigned int)v14;
}
