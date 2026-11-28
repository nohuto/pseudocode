/*
 * XREFs of ?CopyToLocalTarget@ReservedForLocalUse@@YAJPEAPEAXKKPEAPEAEPEAEK@Z @ 0x180020E2C
 * Callers:
 *     ?ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K1K@Z @ 0x180020CD0 (-ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K1K@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 *     GetLengthSid @ 0x18005C270 (GetLengthSid.c)
 */

__int64 __fastcall ReservedForLocalUse::CopyToLocalTarget(
        PSID *this,
        void **a2,
        unsigned int a3,
        PSID *a4,
        unsigned __int8 **a5,
        unsigned __int8 *a6)
{
  unsigned int v6; // r14d
  int v9; // r13d
  ULONG LengthSid; // eax
  __int64 v12; // r15
  NTSTATUS v13; // eax
  __int64 v14; // rcx
  unsigned __int64 v15; // rdx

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
      BaseSetLastNTError((unsigned int)v13);
    v14 = 2LL * (v6 + v9);
    ++v6;
    ++this;
    v15 = (unsigned __int64)*a4 + v12 + 7;
    a5[v14] = (unsigned __int8 *)*a4;
    LODWORD(a5[v14 + 1]) = 4;
    *a4 = (PSID)(v15 & 0xFFFFFFFFFFFFFFF8uLL);
    if ( v6 >= a3 )
      return 0LL;
  }
  return 2147500037LL;
}
