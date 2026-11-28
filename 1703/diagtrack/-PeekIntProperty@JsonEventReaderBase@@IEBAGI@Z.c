/*
 * XREFs of ?PeekIntProperty@JsonEventReaderBase@@IEBAGI@Z @ 0x1800500E0
 * Callers:
 *     ?DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z @ 0x18004D860 (-DecodeTei@JsonEventReaderCEventInformation@@AEAAXPEBXAEAUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall JsonEventReaderBase::PeekIntProperty(JsonEventReaderBase *this, unsigned int a2)
{
  unsigned __int16 v2; // r8
  unsigned __int16 *v3; // rax
  unsigned __int8 *v5; // rax

  v2 = -1;
  if ( a2 - 3 <= 5 && a2 >= 3 )
  {
    if ( a2 <= 4 )
    {
      if ( *((_DWORD *)this + 15) )
        v5 = (unsigned __int8 *)*((_QWORD *)this + 8);
      else
        v5 = 0LL;
      if ( v5 )
        return *v5;
    }
    else if ( a2 <= 6 )
    {
      if ( *((_DWORD *)this + 15) < 2u )
        v3 = 0LL;
      else
        v3 = (unsigned __int16 *)*((_QWORD *)this + 8);
      if ( v3 )
        return *v3;
    }
    else
    {
      if ( *((_DWORD *)this + 15) < 4u )
        v3 = 0LL;
      else
        v3 = (unsigned __int16 *)*((_QWORD *)this + 8);
      if ( v3 && *(_DWORD *)v3 <= 0xFFFFu )
        return *v3;
    }
  }
  return v2;
}
