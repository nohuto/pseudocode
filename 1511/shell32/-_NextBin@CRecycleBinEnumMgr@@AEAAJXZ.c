/*
 * XREFs of ?_NextBin@CRecycleBinEnumMgr@@AEAAJXZ @ 0x180373AB4
 * Callers:
 *     ?Next@CRecycleBinEnumMgr@@UEAAJKPEAUtagDELETEDITEM@@PEAK@Z @ 0x180373270 (-Next@CRecycleBinEnumMgr@@UEAAJKPEAUtagDELETEDITEM@@PEAK@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     DPA_GetPtr @ 0x1800C5480 (DPA_GetPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     WPP_SF_Sd @ 0x18023A438 (WPP_SF_Sd.c)
 *     WPP_SF_d @ 0x18032319C (WPP_SF_d.c)
 */

__int64 __fastcall CRecycleBinEnumMgr::_NextBin(CRecycleBinEnumMgr *this)
{
  unsigned int v2; // edi
  _DWORD *v3; // rcx
  int v4; // eax
  __int64 v5; // rcx
  INT_PTR v6; // rdx
  PVOID Ptr; // rax
  PVOID v8; // r14
  unsigned int v9; // eax
  wchar_t v11[264]; // [rsp+30h] [rbp-238h] BYREF

  while ( 1 )
  {
    v2 = 1;
    v3 = *(_DWORD **)(*((_QWORD *)this + 2) + 64LL);
    v4 = v3 ? *v3 : 0;
    if ( *((_DWORD *)this + 7) >= v4 )
      break;
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 4);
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
        if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
          WPP_SF_Sd(
            *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
            0xAu,
            (__int64)&WPP_e2425115cbcca1b75fcda153c0ed20bd_Traceguids,
            v11);
      }
    }
    else if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    {
      WPP_SF_d(
        *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
        0xBu,
        (__int64)&WPP_e2425115cbcca1b75fcda153c0ed20bd_Traceguids,
        *((_DWORD *)this + 7) - 1);
    }
  }
  return v2;
}
