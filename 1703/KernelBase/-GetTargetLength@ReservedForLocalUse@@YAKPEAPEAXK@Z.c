/*
 * XREFs of ?GetTargetLength@ReservedForLocalUse@@YAKPEAPEAXK@Z @ 0x180020EEC
 * Callers:
 *     ?ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K1K@Z @ 0x180020CD0 (-ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K1K@Z.c)
 * Callees:
 *     GetLengthSid @ 0x18005C270 (GetLengthSid.c)
 */

__int64 __fastcall ReservedForLocalUse::GetTargetLength(PSID *this, void **a2)
{
  unsigned int v2; // ebx
  __int64 v4; // rsi
  DWORD LengthSid; // eax

  v2 = 0;
  if ( (_DWORD)a2 )
  {
    v4 = (unsigned int)a2;
    do
    {
      LengthSid = GetLengthSid(*this++);
      v2 += LengthSid + 16;
      --v4;
    }
    while ( v4 );
  }
  return v2;
}
