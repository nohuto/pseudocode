/*
 * XREFs of sub_1804902A8 @ 0x1804902A8
 * Callers:
 *     sub_18048E1D0 @ 0x18048E1D0 (sub_18048E1D0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180048AE4 @ 0x180048AE4 (sub_180048AE4.c)
 *     sub_1800A35D0 @ 0x1800A35D0 (sub_1800A35D0.c)
 *     sub_1800A3830 @ 0x1800A3830 (sub_1800A3830.c)
 *     sub_1800A399C @ 0x1800A399C (sub_1800A399C.c)
 *     sub_1800A3A40 @ 0x1800A3A40 (sub_1800A3A40.c)
 *     sub_1800C9380 @ 0x1800C9380 (sub_1800C9380.c)
 *     sub_1800C940C @ 0x1800C940C (sub_1800C940C.c)
 *     sub_1800C9CA4 @ 0x1800C9CA4 (sub_1800C9CA4.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18048CADC @ 0x18048CADC (sub_18048CADC.c)
 *     sub_18048CD4C @ 0x18048CD4C (sub_18048CD4C.c)
 *     sub_18048DF44 @ 0x18048DF44 (sub_18048DF44.c)
 *     sub_18048E218 @ 0x18048E218 (sub_18048E218.c)
 *     sub_18048EA30 @ 0x18048EA30 (sub_18048EA30.c)
 *     sub_180490890 @ 0x180490890 (sub_180490890.c)
 *     sub_180491254 @ 0x180491254 (sub_180491254.c)
 *     sub_18049155C @ 0x18049155C (sub_18049155C.c)
 *     sub_180491D34 @ 0x180491D34 (sub_180491D34.c)
 *     sub_180491DD0 @ 0x180491DD0 (sub_180491DD0.c)
 *     sub_180491EBC @ 0x180491EBC (sub_180491EBC.c)
 *     sub_180492DBC @ 0x180492DBC (sub_180492DBC.c)
 *     sub_180493238 @ 0x180493238 (sub_180493238.c)
 *     sub_18057E964 @ 0x18057E964 (sub_18057E964.c)
 */

__int64 __fastcall sub_1804902A8(__int64 a1, int a2, HWND a3, RTL_SRWLOCK *a4, const WCHAR *a5, const WCHAR *a6)
{
  _QWORD *v10; // rax
  int v11; // r14d
  char v12; // r13
  unsigned int v13; // edi
  LPVOID v14; // rax
  LPVOID v15; // rax
  LPVOID v16; // rax
  unsigned int v17; // edi
  LPVOID v18; // rax
  RTL_SRWLOCK *v19; // rcx
  unsigned int v20; // edi
  LPVOID v21; // rax
  int v22; // ebx
  int v23; // eax
  __int64 v24; // rbx
  __int64 v25; // rsi
  HMONITOR v26; // rdi
  int v27; // ecx
  __int64 v28; // rax
  __int64 v29; // rbx
  LPVOID v30; // rax
  __int64 v31; // rsi
  int v32; // eax
  LPVOID v33; // rax
  __int64 v34; // rcx
  RTL_SRWLOCK *v35; // rcx
  int v37; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v38; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v39; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v40; // [rsp+58h] [rbp-A8h] BYREF
  __int64 *v41; // [rsp+60h] [rbp-A0h] BYREF
  PSRWLOCK SRWLock; // [rsp+68h] [rbp-98h] BYREF
  __int64 v43; // [rsp+70h] [rbp-90h] BYREF
  PSRWLOCK v44; // [rsp+78h] [rbp-88h] BYREF
  const WCHAR *v45; // [rsp+80h] [rbp-80h]
  const WCHAR *v46; // [rsp+88h] [rbp-78h]
  _QWORD v47[40]; // [rsp+90h] [rbp-70h] BYREF

  v45 = a5;
  v46 = a6;
  v44 = a4;
  v10 = sub_1800C9380();
  sub_1800A399C((__int64)v47, v10[1], (__int64)"_DoProjectionTaskActivity");
  v47[0] = off_1806952E0;
  sub_18048EA30((__int64)v47, a2, (__int64)a3, (__int64)a4, a5, a6);
  v41 = 0LL;
  v39 = 0LL;
  v38 = 0LL;
  sub_1800CA7D0(&v38);
  sub_1800CA7D0(&v39);
  v11 = sub_180492DBC(a1, a2, (_DWORD)a3, (_DWORD)a4, (__int64)&v39, (__int64)&v38, (__int64)&v37, (__int64)&v40);
  v12 = 1;
  if ( v11 >= 0 && !a2 )
  {
    v11 = sub_18048CADC((__int64 *)&v41);
    if ( v11 >= 0 )
    {
      v13 = sub_180491DD0(a1);
      if ( sub_18048E218() )
      {
        v14 = sub_1800C9380();
        sub_1800C940C(v14, L"CProjectionManager::_DoProjectionTask() Initial screenMode=%d.", v13);
      }
      if ( v45 && v46 && v13 <= 1 )
      {
        if ( sub_18048E218() )
        {
          v15 = sub_1800C9380();
          sub_1800C940C(v15, L"CProjectionManager::_DoProjectionTask() ***New connected display!.");
        }
        sub_180491D34(a1);
        v13 = sub_180491DD0(a1);
        if ( sub_18048E218() )
        {
          v16 = sub_1800C9380();
          sub_1800C940C(v16, L"CProjectionManager::_DoProjectionTask() After reconcileMonitors screenMode=%d.", v13);
        }
      }
      if ( v13 == 2 )
      {
        v17 = sub_18057E964(0x40000000LL);
        if ( sub_18048E218() )
        {
          v18 = sub_1800C9380();
          sub_1800C940C(
            v18,
            L"CProjectionManager::_DoProjectionTask - CcdSetDisplayProjectionMode(ENTER) returns 0x%x",
            v17);
        }
        if ( v17 )
        {
          sub_18048CD4C(L"CProjectionManager::_DoProjectionTask - failed to initiate mode change");
        }
        else
        {
          sub_18048CD4C(L"CProjectionManager::_DoProjectionTask - successfully initiated mode change");
          sub_1800CA7D0(&v38);
          sub_1800CA7D0(&v39);
          v11 = sub_180492DBC(a1, 0, (_DWORD)a3, (_DWORD)a4, (__int64)&v39, (__int64)&v38, (__int64)&v37, (__int64)&v40);
          if ( v11 < 0 )
          {
            sub_18048CD4C(L"CProjectionManager::_DoProjectionTask - Failed UI check after mode switch; reverting screen mode");
            v20 = sub_18057E964(0x80000000LL);
            if ( sub_18048E218() )
            {
              v21 = sub_1800C9380();
              sub_1800C940C(
                v21,
                L"CProjectionManager::_DoProjectionTask - CcdSetDisplayProjectionMode(EXIT) returns 0x%x",
                v20);
            }
          }
          else
          {
            sub_1800C9CA4(&SRWLock, (RTL_SRWLOCK *)(a1 + 200));
            v19 = SRWLock;
            *(_BYTE *)(a1 + 208) = 1;
            ReleaseSRWLockExclusive(v19);
            sub_180491D34(a1);
          }
        }
      }
    }
  }
  if ( v11 >= 0 )
  {
    SRWLock = 0LL;
    sub_180008184((__int64 *)&SRWLock);
    v11 = sub_180491EBC(a1, a4, &SRWLock);
    if ( v11 >= 0 )
    {
      if ( !a2 )
      {
        v24 = (__int64)v41;
        v25 = *v41;
        v26 = MonitorFromWindow(a3, 1u);
        (*(void (__fastcall **)(__int64, HMONITOR))(v25 + 24))(v24, v26);
        (*(void (__fastcall **)(__int64 *, PSRWLOCK))(*v41 + 56))(v41, v44);
        (*(void (__fastcall **)(__int64 *, HWND))(*v41 + 72))(v41, a3);
        (*(void (__fastcall **)(__int64 *, const WCHAR *))(*v41 + 40))(v41, v46);
        v27 = v37;
        v28 = 0LL;
        v29 = v39;
        v43 = 0LL;
        if ( (v37 & 1) == 0 )
        {
          if ( sub_18048E218() )
          {
            v30 = sub_1800C9380();
            sub_1800C940C(v30, L"CProjectionManager::_DoProjectionTask - creating new glom for window 0x%p", a3);
          }
          v31 = *(_QWORD *)(a1 + 248);
          sub_1800CA7D0(&v43);
          v32 = (*(__int64 (__fastcall **)(__int64, HWND, __int64, __int64 *))(*(_QWORD *)v31 + 48LL))(
                  v31,
                  a3,
                  v29,
                  &v43);
          v27 = v37;
          v11 = v32;
          v28 = v43;
        }
        if ( v11 >= 0 )
        {
          if ( v28 )
            LODWORD(v29) = v28;
          v11 = sub_180490890(a1, v29, v38, (_DWORD)SRWLock, (__int64)v45, v27, v40, (__int64)v41);
          if ( v11 >= 0 && v43 )
          {
            v40 = 0LL;
            sub_180048AE4(&v40);
            sub_18048DF44(a1 + 144, &v40);
            if ( v40
              && (*(int (__fastcall **)(_QWORD, __int64, HWND, __int64))(**(_QWORD **)(a1 + 248) + 64LL))(
                   *(_QWORD *)(a1 + 248),
                   v43,
                   a3,
                   v40) >= 0 )
            {
              if ( sub_18048E218() )
              {
                v33 = sub_1800C9380();
                sub_1800C940C(
                  v33,
                  L"CProjectionManager::_DoProjectionTask - created unghost callback trigger to delay notify the caller. t"
                   "arget hwnd: 0x%p",
                  a3);
              }
              v12 = 0;
            }
            sub_180048AE4(&v40);
          }
        }
        sub_1800CA7D0(&v43);
        goto LABEL_46;
      }
      v22 = a2 - 1;
      if ( !v22 )
      {
        v23 = sub_18049155C(a1, v39, v38, (_DWORD)SRWLock, v37, v40);
        goto LABEL_29;
      }
      if ( v22 == 1 )
      {
        v23 = sub_180491254(a1, v39, v38, 0LL);
LABEL_29:
        v11 = v23;
      }
    }
LABEL_46:
    sub_180008184((__int64 *)&SRWLock);
  }
  sub_1800C9CA4(&v44, (RTL_SRWLOCK *)(a1 + 144));
  if ( v12 )
  {
    v34 = *(_QWORD *)(a1 + 152);
    if ( v34 )
      sub_180493238(v34, (unsigned int)v11);
  }
  sub_180048AE4((__int64 *)(a1 + 152));
  v35 = v44;
  *(_BYTE *)(a1 + 160) = 0;
  ReleaseSRWLockExclusive(v35);
  sub_1800A3830((__int64)v47, v11);
  sub_1800CA7D0(&v38);
  sub_1800CA7D0(&v39);
  sub_1800CE624((__int64 *)&v41);
  v47[0] = off_1806952E0;
  sub_1800A35D0((__int64)v47);
  sub_1800A3A40((__int64)v47);
  return 0LL;
}
