/*
 * XREFs of ?Release@?$CCbsIUnknownImpl@UICbsSessionObserverListener@@UIUnknown@@U2@U2@U2@@@UEAAKXZ @ 0x1801C5D00
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall CCbsIUnknownImpl<ICbsSessionObserverListener,IUnknown,IUnknown,IUnknown,IUnknown>::Release(
        volatile signed __int32 *a1)
{
  signed __int32 v2; // eax
  bool v3; // cc
  __int64 result; // rax

  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)a1 + 48LL))(a1);
  v2 = _InterlockedExchangeAdd(a1 + 2, 0xFFFFFFFF);
  v3 = v2 <= 1;
  result = (unsigned int)(v2 - 1);
  if ( v3 )
  {
    (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 32LL))(a1, 1LL);
    return 0LL;
  }
  return result;
}
