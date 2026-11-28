/*
 * XREFs of ?_AddToolTips@CIconListControl@@AEAAJXZ @ 0x180336154
 * Callers:
 *     ?v_HasTooltip@CIconListControl@@EEAAHXZ @ 0x180338C30 (-v_HasTooltip@CIconListControl@@EEAAHXZ.c)
 * Callees:
 *     SHFusionCreateWindowEx @ 0x180057CC8 (SHFusionCreateWindowEx.c)
 *     ?IsPerMonitorAwareFileExplorerEnabled@@YA_NXZ @ 0x180058D18 (-IsPerMonitorAwareFileExplorerEnabled@@YA_NXZ.c)
 *     DPA_GetPtr @ 0x180073010 (DPA_GetPtr.c)
 *     ?SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z @ 0x180120190 (-SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

__int64 __fastcall CIconListControl::_AddToolTips(HWND *this)
{
  HWND *v1; // rdi
  HWND Window; // rax
  _DWORD *v4; // rax
  int v5; // esi
  struct _DPA *v6; // rcx
  PVOID Ptr; // rax
  HWND v8; // rcx
  int v9; // r14d
  INT_PTR v10; // r15
  int v11; // ecx
  int v12; // eax
  int v13; // eax
  int v14; // eax
  struct _DPA *v15; // rcx
  PVOID v16; // rax
  HWND v17; // rcx
  LPARAM lParam; // [rsp+68h] [rbp-19h] BYREF
  HWND v20; // [rsp+70h] [rbp-11h]
  HWND v21; // [rsp+78h] [rbp-9h]
  int v22; // [rsp+80h] [rbp-1h]
  int v23; // [rsp+84h] [rbp+3h]
  int v24; // [rsp+88h] [rbp+7h]
  int v25; // [rsp+8Ch] [rbp+Bh]
  PVOID v26; // [rsp+98h] [rbp+17h]

  v1 = this + 41;
  SafeDestroyWindow(this + 41);
  Window = SHFusionCreateWindowEx(
             0x80028u,
             L"tooltips_class32",
             0LL,
             0x80000003,
             0,
             0,
             0,
             0,
             this[14],
             0LL,
             g_hinst,
             0LL);
  *v1 = Window;
  if ( Window )
  {
    if ( IsPerMonitorAwareFileExplorerEnabled() )
      EnableChildWindowDpiMessage(*v1, 1LL);
    v4 = this[44];
    if ( v4 )
      v5 = *v4;
    else
      v5 = 0;
    if ( v5 == 1 )
    {
      memset_0((char *)&lParam + 4, 0, 0x44uLL);
      v6 = (struct _DPA *)this[44];
      v21 = this[14];
      lParam = 0x11100000048LL;
      Ptr = g_pfn_DPA_GetPtr(v6, 0LL);
      v8 = *v1;
      v26 = Ptr;
      v20 = this[14];
      SendMessageW(v8, 0x432u, 0LL, (LPARAM)&lParam);
    }
    else
    {
      v9 = 0;
      if ( v5 > 0 )
      {
        v10 = 0LL;
        do
        {
          memset_0((char *)&lParam + 4, 0, 0x44uLL);
          v11 = *((_DWORD *)this + 94);
          v12 = *((_DWORD *)this + 95);
          v23 = 0;
          v25 = v12;
          v13 = v11 + *((_DWORD *)this + 96);
          lParam = 0x11000000048LL;
          v21 = (HWND)v10;
          v22 = v9 * v13;
          v14 = v11 + v9 * v13;
          v15 = (struct _DPA *)this[44];
          v24 = v14;
          v16 = g_pfn_DPA_GetPtr(v15, v10);
          v17 = *v1;
          v26 = v16;
          v20 = this[14];
          SendMessageW(v17, 0x432u, 0LL, (LPARAM)&lParam);
          ++v9;
          ++v10;
        }
        while ( v9 < v5 );
      }
    }
    SendMessageW(*v1, 0x401u, 1uLL, 0LL);
  }
  return 0LL;
}
