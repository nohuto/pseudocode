/*
 * XREFs of InetSetAllPortPoolParameters @ 0x1C00BA2A0
 * Callers:
 *     <none>
 * Callees:
 *     ValidatePortPoolRw @ 0x1C00BA314 (ValidatePortPoolRw.c)
 */

__int64 __fastcall InetSetAllPortPoolParameters(__int64 a1)
{
  __int64 v1; // rdi
  int v3; // eax
  __int64 v4; // r8
  unsigned int v5; // ebx
  _DWORD *v6; // r8

  v1 = *(_QWORD *)(a1 + 8);
  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite((PERESOURCE)v1, 1u);
  v3 = *(_DWORD *)(a1 + 48);
  if ( (v3 & 0xFFFFFFFD) != 0 )
  {
    if ( (unsigned int)(v3 - 3) <= 1 )
    {
      *(_DWORD *)(v1 + 152) = 1073742016;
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
      *(_DWORD *)(v1 + 152) = *v6;
      goto LABEL_5;
    }
LABEL_6:
    v5 = -1073741811;
  }
LABEL_5:
  ExReleaseResourceLite((PERESOURCE)v1);
  KeLeaveCriticalRegion();
  return v5;
}
