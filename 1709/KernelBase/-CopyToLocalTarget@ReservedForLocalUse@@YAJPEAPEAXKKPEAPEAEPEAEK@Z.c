/*
 * XREFs of ?CopyToLocalTarget@ReservedForLocalUse@@YAJPEAPEAXKKPEAPEAEPEAEK@Z @ 0x180055A40
 * Callers:
 *     ?ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K1K@Z @ 0x1800558E4 (-ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K1K@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 *     GetLengthSid @ 0x18005F4C0 (GetLengthSid.c)
 */

__int64 __fastcall ReservedForLocalUse::CopyToLocalTarget(
        PSID *this,
        void **a2,
        unsigned int a3,
        PSID *a4,
        unsigned __int8 **a5,
        unsigned __int8 *a6)
{
  unsigned int v6; // esi
  int v9; // r13d
  ULONG LengthSid; // eax
  __int64 v12; // r15
  int v13; // eax
  PSID v14; // rcx
  __int64 v15; // rdx

  v6 = 0;
  v9 = (int)a2;
  if ( !a3 )
    return 0LL;
  while ( 1 )
  {
    LengthSid = GetLengthSid(*this);
    v12 = LengthSid;
    if ( *a4 > (char *)a5 + (unsigned int)a6 )
      break;
    v13 = RtlCopySid(LengthSid, *a4, *this);
    if ( v13 < 0 )
      BaseSetLastNTError(v13);
    v14 = *a4;
    v15 = 2LL * (v6 + v9);
    ++v6;
    ++this;
    a5[v15] = (unsigned __int8 *)*a4;
    LODWORD(a5[v15 + 1]) = 4;
    *a4 = (PSID)(((unsigned __int64)v14 + v12 + 7) & 0xFFFFFFFFFFFFFFF8uLL);
    if ( v6 >= a3 )
      return 0LL;
  }
  return 2147500037LL;
}
