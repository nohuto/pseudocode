/*
 * XREFs of CCDllGetVersion @ 0x1804EB900
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180173ED8 (memcpy_0.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z @ 0x1804EAE44 (-RtlGetVersionResource@@YAXPEAX_KKPEAU_RTL_VERSION_RESOURCE@@@Z.c)
 */

__int64 __fastcall CCDllGetVersion(unsigned int *a1)
{
  __int64 result; // rax
  __int64 v3; // rdx
  void *v4; // rcx
  __int64 v5; // r8
  _BYTE v6[6]; // [rsp+20h] [rbp-108h] BYREF
  unsigned __int16 v7; // [rsp+26h] [rbp-102h]

  result = 2147942487LL;
  if ( a1 && (*a1 == 20 || *a1 == 32) )
  {
    memcpy_0(a1 + 1, &unk_18067EF64, *a1 - 4LL);
    if ( *a1 == 32 )
    {
      memset_0(v6, 0, 0xE8uLL);
      RtlGetVersionResource(v4, v3, v5, (struct _RTL_VERSION_RESOURCE *)v6);
      *((_QWORD *)a1 + 3) = v7 | ((a1[3] | ((a1[2] | ((unsigned __int64)a1[1] << 16)) << 16)) << 16);
    }
    return 0LL;
  }
  return result;
}
