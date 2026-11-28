/*
 * XREFs of sub_180362B04 @ 0x180362B04
 * Callers:
 *     sub_180361BC0 @ 0x180361BC0 (sub_180361BC0.c)
 * Callees:
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800B31EC @ 0x1800B31EC (sub_1800B31EC.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_18036119C @ 0x18036119C (sub_18036119C.c)
 *     sub_18036121C @ 0x18036121C (sub_18036121C.c)
 *     sub_180378B44 @ 0x180378B44 (sub_180378B44.c)
 */

__int64 __fastcall sub_180362B04(__int64 a1, const WCHAR *a2, __int64 a3)
{
  int v6; // ebx
  HANDLE CurrentProcess; // rax
  __int64 v8; // rbx
  IUri *ppURI; // [rsp+30h] [rbp-10h] BYREF
  HANDLE TokenHandle; // [rsp+38h] [rbp-8h] BYREF
  __int64 v12; // [rsp+78h] [rbp+38h] BYREF

  v6 = sub_18036119C(a1);
  if ( v6 >= 0 )
  {
    ppURI = 0LL;
    sub_1800CE624((__int64 *)&ppURI);
    v6 = CreateUri(a2, 0x4000u, 0LL, &ppURI);
    if ( v6 >= 0 )
    {
      v6 = sub_18036121C(a1);
      if ( v6 >= 0 )
      {
        unknown_libname_1(&TokenHandle);
        CurrentProcess = GetCurrentProcess();
        if ( OpenProcessToken(CurrentProcess, 8u, &TokenHandle) || (v6 = sub_1800B1F90(), v6 >= 0) )
        {
          v12 = 0LL;
          v8 = *(_QWORD *)(a1 + 232);
          sub_1800CE624(&v12);
          v6 = urlmon_504(ppURI, v8, 1LL, sub_18058FA30, TokenHandle, &v12);
          if ( v6 >= 0 )
            v6 = sub_180378B44(v12, a3);
          sub_1800CE624(&v12);
        }
        sub_1800B31EC(&TokenHandle);
      }
    }
    sub_1800CE624((__int64 *)&ppURI);
  }
  return (unsigned int)v6;
}
