/*
 * XREFs of _anonymous_namespace_::GetTargetIdList @ 0x18008D254
 * Callers:
 *     SHGetTargetFolderIDList @ 0x18008D160 (SHGetTargetFolderIDList.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall anonymous_namespace_::GetTargetIdList(__int64 a1, _QWORD *a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0LL;
  v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)a1 + 24LL))(
         a1,
         0LL,
         &BHID_SFUIObject,
         &GUID_000214f9_0000_0000_c000_000000000046,
         &v5);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v5 + 32LL))(v5, a2);
    if ( v3 >= 0 && !*a2 )
      v3 = -2147467259;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)v3;
}
