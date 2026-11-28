/*
 * XREFs of NtfsQuerySecurity @ 0x1C00B84F0
 * Callers:
 *     NtfsCommonQuerySecurityInfo @ 0x1C00B81AC (NtfsCommonQuerySecurityInfo.c)
 * Callees:
 *     NtfsDereferenceSharedSecurity @ 0x1C0026CCC (NtfsDereferenceSharedSecurity.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00FCCA0 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C00FD000 (NtfsLoadSecurityDescriptor.c)
 */

__int64 __fastcall NtfsQuerySecurity(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        DWORD *a4,
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        PULONG Length)
{
  _DWORD *v9; // r10
  _DWORD *v10; // rdi
  __int64 v11; // rax
  unsigned __int32 v12; // esi
  __int64 v14; // r8
  PSECURITY_DESCRIPTOR ObjectsSecurityDescriptor; // [rsp+28h] [rbp-20h] BYREF
  _DWORD *v16; // [rsp+58h] [rbp+10h] BYREF
  __int64 v17; // [rsp+60h] [rbp+18h]

  v17 = a3;
  v9 = 0LL;
  ObjectsSecurityDescriptor = 0LL;
  v10 = 0LL;
  v16 = 0LL;
  v11 = *(_QWORD *)(a2 + 80);
  if ( v11 )
  {
    if ( *(_DWORD *)(v11 + 36) )
    {
      v14 = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v11 + 8) + 104LL) + 72LL);
      if ( (_DWORD)v14 )
      {
        v10 = (_DWORD *)NtfsCacheSharedSecurityBySecurityId(a1, *(_QWORD *)(a3 + 88), v14);
        v16 = v10;
        v9 = v10 + 7;
        ObjectsSecurityDescriptor = v10 + 7;
      }
    }
  }
  if ( !v9 )
  {
    if ( !*(_QWORD *)(a3 + 192) )
      NtfsLoadSecurityDescriptor(a1, a3);
    ObjectsSecurityDescriptor = (PSECURITY_DESCRIPTOR)(*(_QWORD *)(a3 + 192) + 28LL);
  }
  v12 = SeQuerySecurityDescriptorInfo(a4, SecurityDescriptor, Length, &ObjectsSecurityDescriptor);
  if ( v10 )
    NtfsDereferenceSharedSecurity(*(struct _FAST_MUTEX **)(a3 + 88), &v16);
  return v12;
}
