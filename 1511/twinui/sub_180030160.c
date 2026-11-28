/*
 * XREFs of sub_180030160 @ 0x180030160
 * Callers:
 *     sub_1800300E0 @ 0x1800300E0 (sub_1800300E0.c)
 *     sub_180030440 @ 0x180030440 (sub_180030440.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800303E0 @ 0x1800303E0 (sub_1800303E0.c)
 *     sub_180134398 @ 0x180134398 (sub_180134398.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

char __fastcall sub_180030160(__int64 a1)
{
  __int64 (*v2)(void); // rbx
  char v3; // al
  char v4; // si
  IRawElementProviderSimple *v6; // rdi
  HRESULT v7; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  IRawElementProviderSimple *pProvider; // [rsp+30h] [rbp+8h] BYREF
  __int64 v10; // [rsp+38h] [rbp+10h] BYREF

  v2 = *(__int64 (**)(void))(*(_QWORD *)a1 + 592LL);
  if ( v2 == sub_1800303E0 )
    v3 = sub_1800303E0();
  else
    v3 = ((__int64 (__fastcall *)(__int64))v2)(a1);
  v4 = v3;
  if ( v3 && UiaClientsAreListening() && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)a1 + 168LL))(a1) )
  {
    pProvider = 0LL;
    v10 = 0LL;
    sub_180134398(&pProvider);
    if ( (*(int (__fastcall **)(__int64, void *, IRawElementProviderSimple **))(*(_QWORD *)a1 + 376LL))(
           a1,
           &unk_1805EE428,
           &pProvider) >= 0 )
    {
      v6 = pProvider;
      sub_180008184(&v10);
      if ( ((int (__fastcall *)(IRawElementProviderSimple *, __int64, __int64 *))v6->lpVtbl->GetPatternProvider)(
             v6,
             10000LL,
             &v10) >= 0 )
      {
        v7 = UiaRaiseAutomationEvent(pProvider, 20009);
        if ( v7 < 0 )
          sub_180145174(retaddr, 586LL, "shell\\twinui\\multitaskingview\\lib\\baseelement.cpp", (unsigned int)v7);
      }
    }
    sub_180008184(&v10);
    sub_180134398(&pProvider);
  }
  return v4;
}
