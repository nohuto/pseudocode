/*
 * XREFs of ?SetInterpolationMode@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailInterpolationMode@@@Z @ 0x1803470C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::SetInterpolationMode(__int64 a1, int a2)
{
  unsigned int v2; // ebx
  int v5; // eax

  v2 = 0;
  v5 = 0;
  if ( *(_DWORD *)(a1 + 28) == a2 )
    return (unsigned int)v5;
  v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 - 16) + 40LL))(a1 - 16);
  if ( v5 >= 0 )
    *(_DWORD *)(a1 + 28) = a2;
  if ( v5 != -2147467263 )
    return (unsigned int)v5;
  return v2;
}
