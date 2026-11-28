/*
 * XREFs of TxfUpdateTmInstanceSecurityDescriptor @ 0x1C0026A20
 * Callers:
 *     TxfStartRm @ 0x1C0146DCC (TxfStartRm.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 */

__int64 __fastcall TxfUpdateTmInstanceSecurityDescriptor(__int64 a1)
{
  PVOID v2; // r14
  ACL *v3; // r15
  ACL *Sacl; // r13
  PSID Owner; // rdi
  PVOID PrimaryGroup; // r12
  PVOID PoolWithTag; // rsi
  NTSTATUS SecurityObject; // ebx
  ULONG v9; // eax
  unsigned __int16 v10; // bx
  unsigned __int8 *v11; // rdi
  WORD v12; // di
  PACL v13; // rbx
  size_t Size; // [rsp+60h] [rbp-C8h] BYREF
  ULONG PrimaryGroupSize; // [rsp+68h] [rbp-C0h] BYREF
  ULONG OwnerSize; // [rsp+6Ch] [rbp-BCh] BYREF
  ULONG SaclSize; // [rsp+70h] [rbp-B8h] BYREF
  ULONG DaclSize; // [rsp+74h] [rbp-B4h] BYREF
  BOOLEAN DaclDefaulted; // [rsp+78h] [rbp-B0h] BYREF
  BOOLEAN DaclPresent[7]; // [rsp+79h] [rbp-AFh] BYREF
  PSID v22; // [rsp+80h] [rbp-A8h]
  PVOID v23; // [rsp+88h] [rbp-A0h]
  PVOID v24; // [rsp+90h] [rbp-98h]
  PSID Sid; // [rsp+98h] [rbp-90h]
  PACL v26; // [rsp+A0h] [rbp-88h]
  PACL Dacl; // [rsp+A8h] [rbp-80h] BYREF
  __int64 v28; // [rsp+B0h] [rbp-78h]
  ACL *v29; // [rsp+B8h] [rbp-70h]
  ACL *v30; // [rsp+C0h] [rbp-68h]
  PVOID v31; // [rsp+C8h] [rbp-60h]
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+D0h] [rbp-58h] BYREF
  _DWORD v33[6]; // [rsp+D8h] [rbp-50h]

  v28 = a1;
  v2 = 0LL;
  v24 = 0LL;
  Dacl = 0LL;
  v26 = 0LL;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  Sid = 0LL;
  v33[0] = 80;
  v33[1] = -1476609712;
  v33[2] = -907901543;
  v33[3] = -294573354;
  v33[4] = 342927828;
  v33[5] = 138088443;
  v3 = 0LL;
  v29 = 0LL;
  Sacl = 0LL;
  v30 = 0LL;
  Owner = 0LL;
  v22 = 0LL;
  PrimaryGroup = 0LL;
  v31 = 0LL;
  DaclSize = 0;
  SaclSize = 0;
  OwnerSize = 0;
  PrimaryGroupSize = 0;
  Size = 40LL;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x28uLL, 0x30667854u);
  v23 = PoolWithTag;
  memset(PoolWithTag, 0, 0x28uLL);
  SecurityObject = ZwQuerySecurityObject(*(HANDLE *)(a1 + 664), 4u, PoolWithTag, 0x28u, (PULONG)&Size);
  if ( SecurityObject == -1073741789 )
  {
    ExFreePoolWithTag(PoolWithTag, 0);
    v23 = 0LL;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned int)Size, 0x30667854u);
    v23 = PoolWithTag;
    memset(PoolWithTag, 0, (unsigned int)Size);
    SecurityObject = ZwQuerySecurityObject(*(HANDLE *)(v28 + 664), 4u, PoolWithTag, Size, (PULONG)&Size);
  }
  if ( SecurityObject >= 0 )
  {
    SecurityObject = RtlGetDaclSecurityDescriptor(PoolWithTag, DaclPresent, &Dacl, &DaclDefaulted);
    if ( SecurityObject >= 0 )
    {
      v9 = RtlLengthRequiredSid(6u);
      Sid = ExAllocatePoolWithTag((POOL_TYPE)17, v9, 0x30667854u);
      SecurityObject = RtlInitializeSid(Sid, &IdentifierAuthority, 6u);
      if ( SecurityObject >= 0 )
      {
        v10 = 0;
        v11 = (unsigned __int8 *)Sid;
        while ( v10 < 6u )
        {
          *RtlSubAuthoritySid(v11, v10) = v33[v10];
          ++v10;
        }
        v12 = Dacl->AclSize + 4 * (v11[1] + 5);
        v26 = (PACL)ExAllocatePoolWithTag((POOL_TYPE)17, v12, 0x30667854u);
        v13 = v26;
        memset(v26, 0, v12);
        memmove(v13, Dacl, Dacl->AclSize);
        v13->AclSize = v12;
        SecurityObject = RtlAddAccessAllowedAce(v13, v13->AclRevision, 0x10000000u, Sid);
        if ( SecurityObject < 0 )
          goto LABEL_26;
        if ( !RtlValidRelativeSecurityDescriptor(PoolWithTag, Size, 0) )
        {
          Owner = v22;
LABEL_22:
          SecurityObject = RtlSetDaclSecurityDescriptor(PoolWithTag, 1u, v26, 0);
          v2 = 0LL;
          v24 = 0LL;
          if ( SecurityObject >= 0 )
          {
            SecurityObject = ZwSetSecurityObject(*(HANDLE *)(v28 + 664), 4u, PoolWithTag);
            v24 = 0LL;
          }
          goto LABEL_27;
        }
        SecurityObject = RtlSelfRelativeToAbsoluteSD(
                           PoolWithTag,
                           0LL,
                           (PULONG)&Size + 1,
                           0LL,
                           &DaclSize,
                           0LL,
                           &SaclSize,
                           0LL,
                           &OwnerSize,
                           0LL,
                           &PrimaryGroupSize);
        if ( SecurityObject != -1073741789 )
        {
LABEL_26:
          Owner = v22;
          goto LABEL_27;
        }
        v2 = ExAllocatePoolWithTag((POOL_TYPE)17, HIDWORD(Size), 0x30667854u);
        v24 = v2;
        memset(v2, 0, HIDWORD(Size));
        if ( DaclSize )
        {
          v3 = (ACL *)ExAllocatePoolWithTag((POOL_TYPE)17, DaclSize, 0x30667854u);
          v29 = v3;
          memset(v3, 0, DaclSize);
        }
        if ( SaclSize )
        {
          Sacl = (ACL *)ExAllocatePoolWithTag((POOL_TYPE)17, SaclSize, 0x30667854u);
          v30 = Sacl;
          memset(Sacl, 0, SaclSize);
        }
        if ( OwnerSize )
        {
          Owner = ExAllocatePoolWithTag((POOL_TYPE)17, OwnerSize, 0x30667854u);
          v22 = Owner;
          memset(Owner, 0, OwnerSize);
        }
        else
        {
          Owner = v22;
        }
        if ( PrimaryGroupSize )
        {
          PrimaryGroup = ExAllocatePoolWithTag((POOL_TYPE)17, PrimaryGroupSize, 0x30667854u);
          v31 = PrimaryGroup;
          memset(PrimaryGroup, 0, PrimaryGroupSize);
        }
        SecurityObject = RtlSelfRelativeToAbsoluteSD(
                           PoolWithTag,
                           v2,
                           (PULONG)&Size + 1,
                           v3,
                           &DaclSize,
                           Sacl,
                           &SaclSize,
                           Owner,
                           &OwnerSize,
                           PrimaryGroup,
                           &PrimaryGroupSize);
        if ( SecurityObject >= 0 )
        {
          ExFreePoolWithTag(PoolWithTag, 0);
          PoolWithTag = v2;
          v23 = v2;
          Size = HIDWORD(Size);
          v24 = 0LL;
          goto LABEL_22;
        }
      }
    }
  }
LABEL_27:
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( v2 )
    ExFreePoolWithTag(v2, 0);
  if ( v3 )
    ExFreePoolWithTag(v3, 0);
  if ( Sacl )
    ExFreePoolWithTag(Sacl, 0);
  if ( Owner )
    ExFreePoolWithTag(Owner, 0);
  if ( PrimaryGroup )
    ExFreePoolWithTag(PrimaryGroup, 0);
  if ( Sid )
    ExFreePoolWithTag(Sid, 0);
  if ( v26 )
    ExFreePoolWithTag(v26, 0);
  return (unsigned int)SecurityObject;
}
