/*
 * XREFs of ?_CalculateMetrics@CTransferConfirmation@@AEAAHPEAUHWND__@@@Z @ 0x18036F7A0
 * Callers:
 *     ?_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z @ 0x180183618 (-_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall CTransferConfirmation::_CalculateMetrics(CTransferConfirmation *this, HWND a2)
{
  BOOL v4; // eax
  unsigned int v5; // ebx
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF

  Rect = (tagRECT)_mm_load_si128((const __m128i *)&_xmm);
  v4 = MapDialogRect(a2, &Rect);
  *((_DWORD *)this + 32) = Rect.left;
  *((_DWORD *)this + 33) = Rect.top;
  v5 = v4;
  *((_DWORD *)this + 34) = Rect.bottom;
  *((_QWORD *)this + 20) = SendMessageW(a2, 0x31u, 0LL, 0LL);
  return v5;
}
