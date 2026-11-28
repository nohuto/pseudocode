/*
 * XREFs of ?_SaveState@CColumnDlg@@AEAAHXZ @ 0x1803BAC3C
 * Callers:
 *     ?DlgProc@CColumnDlg@@AEAA_JI_K_J@Z @ 0x1803BA218 (-DlgProc@CColumnDlg@@AEAA_JI_K_J@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180095564 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CColumnDlg::_SaveState(HWND *this)
{
  unsigned int v1; // ebx
  WPARAM v3; // r14
  void *v4; // rcx
  int v5; // r15d
  void *v6; // rcx
  _DWORD *v7; // r13
  _DWORD *v8; // r12
  int v9; // esi
  int v10; // r12d
  HWND v11; // rcx
  _DWORD *v12; // rdx
  __int64 v13; // rcx
  HWND v14; // rax
  __int64 v15; // rax
  int v16; // r15d
  __int64 i; // rsi
  int v18; // r14d
  HWND v19; // rcx
  HLOCAL hMem; // [rsp+28h] [rbp-D8h] BYREF
  HLOCAL v22; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v23; // [rsp+38h] [rbp-C8h]
  _DWORD *v24; // [rsp+40h] [rbp-C0h]
  int lParam; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD lParam_4[9]; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v27; // [rsp+78h] [rbp-88h]
  int v28; // [rsp+B0h] [rbp-50h] BYREF
  _DWORD v29[47]; // [rsp+B4h] [rbp-4Ch] BYREF

  v1 = 0;
  if ( *((_DWORD *)this + 9) )
  {
    v3 = 0LL;
    v5 = SendMessageW(this[2], 0x1004u, 0LL, 0LL);
    v22 = 0LL;
    if ( is_mul_ok(v5, 0x14uLL) && (int)CTLocalAllocPolicy::Alloc(v4, 64, 20LL * v5, &v22) >= 0 )
    {
      v7 = v22;
      hMem = 0LL;
      if ( is_mul_ok(v5, 4uLL) && (int)CTLocalAllocPolicy::Alloc(v6, 64, 4LL * v5, &hMem) >= 0 )
      {
        memset_0(lParam_4, 0, 0x54uLL);
        v8 = hMem;
        v9 = 0;
        lParam_4[3] = 61440;
        lParam = 12;
        if ( v5 > 0 )
        {
          v24 = hMem;
          v10 = 0;
          do
          {
            v11 = this[2];
            lParam_4[0] = v9;
            if ( (unsigned int)SendMessageW(v11, 0x104Bu, 0LL, (LPARAM)&lParam)
              && (unsigned int)SendMessageW(this[2], 0x102Cu, v3, 61440LL) >> 12 != 1 )
            {
              ++v10;
              v12 = v24;
              *v24 = *((_DWORD *)this[3] + 7 * v27 + 5);
              v13 = 28 * v27;
              v14 = this[3];
              v24 = v12 + 1;
              *(_OWORD *)v7 = *(_OWORD *)(v14 + 7 * v27);
              v7[4] = *(_DWORD *)((char *)v14 + v13 + 16);
              v7 += 5;
            }
            ++v9;
            ++v3;
          }
          while ( v9 < v5 );
          v7 = v22;
          LODWORD(v3) = v10;
          v8 = hMem;
        }
        (*(void (__fastcall **)(HWND, _DWORD *, _QWORD))(*(_QWORD *)*this + 56LL))(*this, v7, (unsigned int)v3);
        v15 = (int)v3;
        v16 = 0;
        v23 = (int)v3;
        for ( i = 0LL; i < v15; ++i )
        {
          v18 = v8[i];
          if ( v18 < 0 )
          {
            memset_0(v29, 0, 0xB4uLL);
            v19 = *this;
            v28 = 184;
            v29[0] = 1;
            v29[2] = -v18;
            (*(void (__fastcall **)(HWND, _DWORD *, int *))(*(_QWORD *)v19 + 24LL))(v19, &v7[5 * v16], &v28);
            v15 = v23;
          }
          ++v16;
        }
        *((_DWORD *)this + 9) = 0;
        LocalFree(v8);
      }
      LocalFree(v7);
    }
  }
  LOBYTE(v1) = *((_DWORD *)this + 9) == 0;
  return v1;
}
