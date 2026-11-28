/*
 * XREFs of ?v_Commit@CTextPropertyControl@@EEAAXXZ @ 0x180295B10
 * Callers:
 *     ?v_GetValue@CTextPropertyControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180194D40 (-v_GetValue@CTextPropertyControl@@EEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180096EF8 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?IsVarTypeInteger@@YAHG@Z @ 0x180293598 (-IsVarTypeInteger@@YAHG@Z.c)
 */

void __fastcall CTextPropertyControl::v_Commit(CTextPropertyControl *this)
{
  HWND v2; // rcx
  int WindowTextLengthW; // eax
  int v4; // esi
  HWND v5; // rcx
  VARTYPE v6; // cx
  BYTE *pData; // xmm1_8
  PROPVARIANT lpString; // [rsp+20h] [rbp-30h] BYREF
  unsigned __int16 v9; // [rsp+38h] [rbp-18h] BYREF

  v2 = (HWND)*((_QWORD *)this + 15);
  if ( v2 )
  {
    *((_DWORD *)this + 24) = SendMessageW(v2, 0xB8u, 0LL, 0LL);
    PropVariantClear((PROPVARIANT *)((char *)this + 328));
    if ( (*(int (__fastcall **)(_QWORD, unsigned __int16 *))(**((_QWORD **)this + 11) + 40LL))(
           *((_QWORD *)this + 11),
           &v9) >= 0 )
    {
      WindowTextLengthW = GetWindowTextLengthW(*((HWND *)this + 15));
      if ( WindowTextLengthW )
      {
        v4 = WindowTextLengthW + 1;
        memset(&lpString, 0, sizeof(lpString));
        if ( (int)_AllocArray<unsigned short,CTCoAllocPolicy>(0LL, 1, WindowTextLengthW + 1, (void **)&lpString.puuid) >= 0 )
        {
          v5 = (HWND)*((_QWORD *)this + 15);
          lpString.vt = 31;
          GetWindowTextW(v5, lpString.bstrVal, v4);
          if ( IsVarTypeInteger(v9) || (unsigned __int16)(v6 - 4) <= 1u )
          {
            PropVariantChangeType((PROPVARIANT *)((char *)this + 328), &lpString, 16, v6);
            PropVariantClear(&lpString);
          }
          else
          {
            pData = lpString.bstrblobVal.pData;
            *(_OWORD *)((char *)this + 328) = *(_OWORD *)&lpString.vt;
            *((_QWORD *)this + 43) = pData;
          }
        }
      }
    }
  }
}
