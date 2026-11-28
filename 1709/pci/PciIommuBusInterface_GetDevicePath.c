/*
 * XREFs of PciIommuBusInterface_GetDevicePath @ 0x1C000ACC0
 * Callers:
 *     <none>
 * Callees:
 *     memmove @ 0x1C000C480 (memmove.c)
 */

__int64 __fastcall PciIommuBusInterface_GetDevicePath(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        unsigned __int64 *a4)
{
  unsigned __int64 v5; // rbx
  __int64 result; // rax
  const void *v7; // rdx

  v5 = (unsigned int)(2 * *(_DWORD *)(a1 + 28) - 2) + 44LL;
  if ( a2 >= v5 )
  {
    *(_OWORD *)a3 = *(_OWORD *)(a1 + 32);
    *(_OWORD *)(a3 + 16) = *(_OWORD *)(a1 + 48);
    v7 = *(const void **)(a1 + 56);
    *(_QWORD *)(a3 + 24) = a3 + 32;
    memmove((void *)(a3 + 32), v7, (unsigned int)(2 * *(_DWORD *)(a1 + 28) - 2) + 12LL);
    result = 0LL;
  }
  else
  {
    result = 3221225507LL;
  }
  if ( a4 )
    *a4 = v5;
  return result;
}
