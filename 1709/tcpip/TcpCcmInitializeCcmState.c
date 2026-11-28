/*
 * XREFs of TcpCcmInitializeCcmState @ 0x1C0137B80
 * Callers:
 *     TcpUpdateTemplateAndCacheTemplateOptions @ 0x1C0094CF0 (TcpUpdateTemplateAndCacheTemplateOptions.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0007688 (RoReferenceEx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TcpCcmInitializeCcmState(__int64 a1)
{
  __int64 v1; // r8
  __int64 v2; // r9
  __int64 v4; // r8

  v1 = CcmProviderList;
  v2 = *(_BYTE *)(a1 + 600) & 7;
  while ( 1 )
  {
    if ( (__int64 *)v1 == &CcmProviderList )
    {
      v4 = 0LL;
      goto LABEL_6;
    }
    if ( *(_DWORD *)(v1 + 40) == (_DWORD)v2 )
      break;
    v1 = *(_QWORD *)v1;
  }
  RoReferenceEx((volatile signed __int32 *)(v1 + 16));
LABEL_6:
  if ( !v4 )
    return 3221225473LL;
  ((void (__fastcall *)(__int64))qword_1C01F5E70[5 * v2])(a1 + 200);
  *(_WORD *)(a1 + 610) |= 0x800u;
  return 0LL;
}
