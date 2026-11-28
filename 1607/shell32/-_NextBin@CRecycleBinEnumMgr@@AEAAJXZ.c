/*
 * XREFs of ?_NextBin@CRecycleBinEnumMgr@@AEAAJXZ @ 0x1803C1454
 * Callers:
 *     ?Next@CRecycleBinEnumMgr@@UEAAJKPEAUtagDELETEDITEM@@PEAK@Z @ 0x1803C0CB0 (-Next@CRecycleBinEnumMgr@@UEAAJKPEAUtagDELETEDITEM@@PEAK@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     DPA_GetPtr @ 0x180073010 (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_Sd @ 0x18027AF54 (WPP_SF_Sd.c)
 *     WPP_SF_d @ 0x18027B27C (WPP_SF_d.c)
 */

__int64 __fastcall CRecycleBinEnumMgr::_NextBin(CRecycleBinEnumMgr *this)
{
  unsigned int v2; // ebx
  _DWORD *v3; // rcx
  int v4; // eax
  __int64 v5; // rcx
  INT_PTR v6; // rdx
  PVOID Ptr; // rax
  PVOID v8; // rsi
  unsigned int v9; // eax
  wchar_t v11[264]; // [rsp+30h] [rbp-228h] BYREF

  while ( 1 )
  {
    v2 = 1;
    v3 = *(_DWORD **)(*((_QWORD *)this + 2) + 64LL);
    v4 = v3 ? *v3 : 0;
    if ( *((_DWORD *)this + 7) >= v4 )
      break;
    SafeRelease<IViewSettings>((__int64 *)this + 4);
    v5 = *((_QWORD *)this + 2);
    v6 = *((int *)this + 7);
    *((_DWORD *)this + 7) = v6 + 1;
    Ptr = g_pfn_DPA_GetPtr(*(HDPA *)(v5 + 64), v6);
    v8 = Ptr;
    if ( Ptr )
    {
      v9 = (*(__int64 (__fastcall **)(PVOID, _QWORD, char *))(*(_QWORD *)Ptr + 120LL))(
             Ptr,
             *((unsigned int *)this + 6),
             (char *)this + 32);
      v2 = v9;
      if ( !v9 )
        return v2;
      if ( v9 != 1 )
      {
        memset_0(v11, 0, 0x208uLL);
        (*(void (__fastcall **)(PVOID, wchar_t *, __int64))(*(_QWORD *)v8 + 160LL))(v8, v11, 260LL);
        if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
          WPP_SF_Sd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xAu,
            (__int64)&WPP_08dad9e558383092cf94ae58b0b6431f_Traceguids,
            v11);
      }
    }
    else if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xBu,
        (__int64)&WPP_08dad9e558383092cf94ae58b0b6431f_Traceguids,
        *((_DWORD *)this + 7) - 1);
    }
  }
  return v2;
}
