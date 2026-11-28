/*
 * XREFs of ?_TravelToEntryInternal@CTravelLog@@IEAAJPEAUIUnknown@@PEAVCTravelEntry@@@Z @ 0x180318FCC
 * Callers:
 *     ?FastBack@CTravelLog@@UEAAJPEAUIUnknown@@@Z @ 0x1803174B0 (-FastBack@CTravelLog@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?Travel@CTravelLog@@UEAAJPEAUIUnknown@@H@Z @ 0x180318390 (-Travel@CTravelLog@@UEAAJPEAUIUnknown@@H@Z.c)
 *     ?TravelToEntry@CTravelLog@@UEAAJPEAUIUnknown@@PEAUITravelLogEntry@@@Z @ 0x1803184C0 (-TravelToEntry@CTravelLog@@UEAAJPEAUIUnknown@@PEAUITravelLogEntry@@@Z.c)
 *     ?TravelToUrl@CTravelLog@@UEAAJPEAUIUnknown@@IPEAG@Z @ 0x180318520 (-TravelToUrl@CTravelLog@@UEAAJPEAUIUnknown@@IPEAG@Z.c)
 * Callees:
 *     ?Invoke@CTravelEntry@@UEAAJPEAUIUnknown@@@Z @ 0x180317C90 (-Invoke@CTravelEntry@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?Revert@CTravelLog@@UEAAJXZ @ 0x1803181B0 (-Revert@CTravelLog@@UEAAJXZ.c)
 */

__int64 __fastcall CTravelLog::_TravelToEntryInternal(CTravelLog *this, struct IUnknown *a2, HGLOBAL *a3)
{
  __int64 v3; // rax
  int v6; // ecx
  HGLOBAL *v7; // rdx
  int v8; // edi

  v3 = *((_QWORD *)this + 5);
  if ( *(_DWORD *)(v3 + 36) != 3 && !*((_QWORD *)this + 6) )
    *((_QWORD *)this + 6) = v3;
  v6 = 0;
  if ( (HGLOBAL *)v3 != a3 )
  {
    v7 = (HGLOBAL *)v3;
    if ( !v3 )
      goto LABEL_9;
    do
    {
      if ( v7 == a3 )
        break;
      v7 = (HGLOBAL *)v7[15];
      --v6;
    }
    while ( v7 );
    if ( !v7 )
    {
LABEL_9:
      v6 = 0;
      if ( !v3 )
        goto LABEL_13;
      do
      {
        if ( (HGLOBAL *)v3 == a3 )
          break;
        v3 = *(_QWORD *)(v3 + 128);
        ++v6;
      }
      while ( v3 );
      if ( !v3 )
LABEL_13:
        v6 = 0;
    }
  }
  *((_DWORD *)this + 16) = v6;
  *((_QWORD *)this + 5) = a3;
  v8 = CTravelEntry::Invoke(a3, a2);
  if ( v8 < 0 )
    CTravelLog::Revert(this);
  return (unsigned int)v8;
}
