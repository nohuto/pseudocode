/*
 * XREFs of ?s_RunNested@ComTaskPool@Internal@Windows@@CA_NW4TaskApartment@23@W4TaskOptions@23@@Z @ 0x18018DE20
 * Callers:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180064C30 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 * Callees:
 *     ?s_GetTaskPoolTlsSlot@ComTaskPool@Internal@Windows@@CAJPEAK@Z @ 0x18018DAC0 (-s_GetTaskPoolTlsSlot@ComTaskPool@Internal@Windows@@CAJPEAK@Z.c)
 */

char __fastcall Windows::Internal::ComTaskPool::s_RunNested(
        Windows::Internal::TaskApartment apartment,
        Windows::Internal::TaskOptions options)
{
  unsigned __int8 v3; // si
  char v4; // bl
  int *Value; // rax
  int v6; // edx
  unsigned int ptlsTaskPool; // [rsp+40h] [rbp+18h] BYREF

  v3 = options;
  v4 = 0;
  if ( (int)Windows::Internal::ComTaskPool::s_GetTaskPoolTlsSlot(&ptlsTaskPool) >= 0
    && (Value = (int *)TlsGetValue(ptlsTaskPool)) != 0LL )
  {
    v6 = *Value;
  }
  else
  {
    v6 = 0x7FFFFFFF;
  }
  if ( v6 != 0x7FFFFFFF
    && ((v6 - 1) & 0x800000) != 0
    && (apartment == (v6 - 1) >> 24 || apartment == Any)
    && ((v3 ^ (unsigned __int8)(v6 - 1)) & 9) == 0 )
  {
    return 1;
  }
  return v4;
}
