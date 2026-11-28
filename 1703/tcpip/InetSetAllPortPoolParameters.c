/*
 * XREFs of InetSetAllPortPoolParameters @ 0x1C00BCF50
 * Callers:
 *     <none>
 * Callees:
 *     ValidatePortPoolRw @ 0x1C00BCFD4 (ValidatePortPoolRw.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall InetSetAllPortPoolParameters(__int64 a1)
{
  __int64 v2; // rdi
  int v3; // ecx
  __int64 v4; // r8
  unsigned int v5; // ebx
  _DWORD *v6; // r8

  v2 = (*(__int64 (**)(void))(a1 + 8))();
  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite((PERESOURCE)v2, 1u);
  v3 = *(_DWORD *)(a1 + 48);
  if ( (v3 & 0xFFFFFFFD) != 0 )
  {
    if ( (unsigned int)(v3 - 3) <= 1 )
    {
      *(_DWORD *)(v2 + 152) = 1073742016;
      v5 = 0;
      goto LABEL_5;
    }
    goto LABEL_6;
  }
  v4 = *(_QWORD *)(a1 + 32);
  v5 = 0;
  if ( v4 )
  {
    if ( (unsigned __int8)ValidatePortPoolRw(v4) )
    {
      *(_DWORD *)(v2 + 152) = *v6;
      goto LABEL_5;
    }
LABEL_6:
    v5 = -1073741811;
  }
LABEL_5:
  ExReleaseResourceLite((PERESOURCE)v2);
  KeLeaveCriticalRegion();
  return v5;
}
