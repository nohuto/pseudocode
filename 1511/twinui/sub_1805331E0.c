/*
 * XREFs of sub_1805331E0 @ 0x1805331E0
 * Callers:
 *     sub_18053403C @ 0x18053403C (sub_18053403C.c)
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18053342C @ 0x18053342C (sub_18053342C.c)
 */

int __fastcall sub_1805331E0(__int64 a1, UINT32 a2, __int64 a3)
{
  HWND Capture; // rax
  __int64 v6; // rdx
  POINTER_INFO pointerInfo; // [rsp+20h] [rbp-60h] BYREF
  void *ppvOut; // [rsp+90h] [rbp+10h] BYREF
  __int64 v10; // [rsp+A0h] [rbp+20h]

  v10 = a3;
  if ( *(_QWORD *)(a1 + 160) )
  {
    ppvOut = 0LL;
    sub_1800CE624((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_1806A6880, &stru_1806B13E0, &ppvOut) >= 0 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 48LL))(ppvOut);
    LODWORD(Capture) = sub_1800CE624((__int64 *)&ppvOut);
  }
  else
  {
    Capture = GetCapture();
    if ( Capture != *(HWND *)(a1 + 144) && !*(_DWORD *)(a1 + 320) )
    {
      LODWORD(Capture) = GetPointerInfo(a2, &pointerInfo);
      v6 = v10;
      if ( (_DWORD)Capture )
      {
        ppvOut = (void *)pointerInfo.ptHimetricLocation;
        Capture = (HWND)pointerInfo.ptHimetricLocation;
        *(POINT *)(a1 + 308) = pointerInfo.ptHimetricLocation;
        *(_QWORD *)(a1 + 300) = Capture;
        *(_DWORD *)(a1 + 320) = a2;
        *(_QWORD *)(a1 + 292) = v6;
      }
      if ( *(_DWORD *)(a1 + 140) == 6 )
        LODWORD(Capture) = sub_18053342C(a1);
    }
  }
  return (int)Capture;
}
