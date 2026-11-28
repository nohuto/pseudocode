/*
 * XREFs of ?CopyToLocalTarget@ReservedForLocalUse@@YAJPEAPEAXKKPEAPEAEPEAEK@Z @ 0x1800208C0
 * Callers:
 *     ?ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K@Z @ 0x1800207A8 (-ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K@Z.c)
 * Callees:
 *     GetLengthSid @ 0x180023040 (GetLengthSid.c)
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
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
  ULONG LengthSid; // eax
  __int64 v12; // r12
  NTSTATUS v13; // eax
  __int64 v14; // rcx
  unsigned __int64 v15; // rdx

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
      BaseSetLastNTError((unsigned int)v13);
    ++this;
    v14 = v8++;
    v14 *= 2LL;
    v15 = ((unsigned __int64)*a4 + v12 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
    a5[v14] = (unsigned __int8 *)*a4;
    LODWORD(a5[v14 + 1]) = 4;
    *a4 = (PSID)v15;
    if ( v10 + v8 >= a3 )
      return 0LL;
  }
  return 2147500037LL;
}
