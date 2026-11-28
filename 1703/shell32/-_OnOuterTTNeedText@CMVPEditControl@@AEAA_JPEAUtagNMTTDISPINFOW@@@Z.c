/*
 * XREFs of ?_OnOuterTTNeedText@CMVPEditControl@@AEAA_JPEAUtagNMTTDISPINFOW@@@Z @ 0x1802CC71C
 * Callers:
 *     ?_OnOuterNotify@CMVPEditControl@@AEAA_JPEAUHWND__@@HPEAUtagNMHDR@@@Z @ 0x1802CC5C4 (-_OnOuterNotify@CMVPEditControl@@AEAA_JPEAUHWND__@@HPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180046CD8 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?CopyFrom@MVPTOKENDATA@@QEAAJPEBU1@@Z @ 0x1802C6F5C (-CopyFrom@MVPTOKENDATA@@QEAAJPEBU1@@Z.c)
 *     ?Destroy@MVPTOKENDATA@@QEAAXXZ @ 0x1802C70C8 (-Destroy@MVPTOKENDATA@@QEAAXXZ.c)
 *     HimetricToPixels @ 0x1802C79F4 (HimetricToPixels.c)
 *     ?Release@CMVPToken@@UEAAKXZ @ 0x1802C8A30 (-Release@CMVPToken@@UEAAKXZ.c)
 *     ?_CharacterPositionFromPoint@CMVPEditControl@@AEAAJUtagPOINT@@@Z @ 0x1802C8D80 (-_CharacterPositionFromPoint@CMVPEditControl@@AEAAJUtagPOINT@@@Z.c)
 */

__int64 __fastcall CMVPEditControl::_OnOuterTTNeedText(CMVPEditControl *this, struct tagNMTTDISPINFOW *a2)
{
  int v4; // eax
  __int64 v5; // rdi
  int v6; // r14d
  HWND v7; // rcx
  __int64 v8; // rcx
  HLOCAL *v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned __int64 v12; // r9
  LPVOID v14[4]; // [rsp+30h] [rbp-79h] BYREF
  CMVPToken *v15[2]; // [rsp+50h] [rbp-59h] BYREF
  int v16; // [rsp+60h] [rbp-49h] BYREF
  _DWORD v17[5]; // [rsp+64h] [rbp-45h] BYREF
  __int64 v18; // [rsp+78h] [rbp-31h]
  _DWORD v19[8]; // [rsp+90h] [rbp-19h] BYREF
  WPARAM wParam; // [rsp+B0h] [rbp+7h] BYREF
  tagPOINT Point; // [rsp+B8h] [rbp+Fh] BYREF
  tagRECT Rect; // [rsp+C0h] [rbp+17h] BYREF

  a2->lpszText = a2->szText;
  a2->szText[0] = 0;
  *((_BYTE *)this + 705) |= 1u;
  GetCursorPos(&Point);
  MapWindowPoints(0LL, *((HWND *)this + 44), &Point, 1u);
  v4 = CMVPEditControl::_CharacterPositionFromPoint(this, Point);
  v5 = *((_QWORD *)this + 49);
  v6 = v4;
  *((_DWORD *)this + 172) = v4;
  if ( v5 )
  {
    memset_0(v17, 0, 0x44uLL);
    v16 = 72;
    v17[0] = v6;
    if ( (*(int (__fastcall **)(__int64, __int64, int *, __int64))(*(_QWORD *)v5 + 48LL))(v5, 4294967294LL, &v16, 1LL) >= 0 )
    {
      v7 = (HWND)*((_QWORD *)this + 44);
      wParam = 0LL;
      SendMessageW(v7, 0xD6u, (WPARAM)&wParam, v17[0]);
      HimetricToPixels(v8, v19, (int *)v15);
      GetClientRect(*((HWND *)this + 44), &Rect);
      if ( ((int)wParam < Rect.left
         || (int)wParam + LODWORD(v15[0]) > Rect.right
         || SHIDWORD(wParam) < Rect.top
         || HIDWORD(v15[0]) + HIDWORD(wParam) > Rect.bottom)
        && (**(int (__fastcall ***)(__int64, GUID *, CMVPToken **))v18)(
             v18,
             &GUID_0437398f_f6d6_4749_b798_9a0838eb72c3,
             v15) >= 0 )
      {
        if ( (int)MVPTOKENDATA::CopyFrom((MVPTOKENDATA *)v14, (CMVPToken *)((char *)v15[0] + 24)) >= 0 )
        {
          v9 = (HLOCAL *)((char *)this + 696);
          LocalFree(*v9);
          v12 = -1LL;
          do
            ++v12;
          while ( *((_WORD *)v14[0] + v12) );
          if ( (int)_AllocStringWorker<CTLocalAllocPolicy>(
                      v11,
                      v10,
                      (const unsigned __int16 *)v14[0],
                      v12,
                      1LL,
                      (STRSAFE_LPWSTR *)v9) >= 0 )
            a2->lpszText = (LPWSTR)*v9;
          MVPTOKENDATA::Destroy(v14);
        }
        CMVPToken::Release(v15[0]);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
  }
  return 0LL;
}
