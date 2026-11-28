/*
 * XREFs of ?CopyToLocalTarget@ReservedForLocalUse@@YAJPEAPEAXKKPEAPEAEPEAEK@Z @ 0x180036718
 * Callers:
 *     ?ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K@Z @ 0x180036600 (-ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 *     GetLengthSid @ 0x1800379E0 (GetLengthSid.c)
 */

__int64 __fastcall ReservedForLocalUse::CopyToLocalTarget(
        PSID *this,
        void **a2,
        unsigned int a3,
        PSID *a4,
        unsigned __int8 **a5,
        unsigned __int8 *a6)
{
  unsigned int v8; // ebx
  int v10; // r14d
  DWORD LengthSid; // eax
  __int64 v12; // r12
  int v13; // eax
  PSID v14; // rcx
  __int64 v15; // rax

  v8 = (unsigned int)a2;
  if ( !a3 )
    return 0LL;
  v10 = -(int)a2;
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
    ++this;
    v15 = v8++;
    v15 *= 2LL;
    a5[v15] = (unsigned __int8 *)*a4;
    LODWORD(a5[v15 + 1]) = 4;
    *a4 = (PSID)(((unsigned __int64)v14 + v12 + 7) & 0xFFFFFFFFFFFFFFF8uLL);
    if ( v10 + v8 >= a3 )
      return 0LL;
  }
  return 2147500037LL;
}
