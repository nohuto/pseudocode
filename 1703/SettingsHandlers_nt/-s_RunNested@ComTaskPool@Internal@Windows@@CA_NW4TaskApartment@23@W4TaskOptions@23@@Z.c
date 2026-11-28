/*
 * XREFs of ?s_RunNested@ComTaskPool@Internal@Windows@@CA_NW4TaskApartment@23@W4TaskOptions@23@@Z @ 0x1801DAEC4
 * Callers:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1801D7948 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 * Callees:
 *     ?s_GetTaskPoolTlsSlot@ComTaskPool@Internal@Windows@@CAJPEAK@Z @ 0x1801DA6D4 (-s_GetTaskPoolTlsSlot@ComTaskPool@Internal@Windows@@CAJPEAK@Z.c)
 */

char __fastcall Windows::Internal::ComTaskPool::s_RunNested(int a1, unsigned __int8 a2)
{
  char v4; // bl
  int *Value; // rax
  int v6; // edx
  DWORD dwTlsIndex; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0;
  if ( (int)Windows::Internal::ComTaskPool::s_GetTaskPoolTlsSlot(&dwTlsIndex) >= 0
    && (Value = (int *)TlsGetValue(dwTlsIndex)) != 0LL )
  {
    v6 = *Value;
  }
  else
  {
    v6 = 0x7FFFFFFF;
  }
  if ( v6 != 0x7FFFFFFF
    && ((v6 - 1) & 0x800000) != 0
    && (a1 == (v6 - 1) >> 24 || a1 == 3)
    && ((a2 ^ (unsigned __int8)(v6 - 1)) & 9) == 0 )
  {
    return 1;
  }
  return v4;
}
