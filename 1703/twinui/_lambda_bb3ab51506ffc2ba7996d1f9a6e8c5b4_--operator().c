/*
 * XREFs of _lambda_bb3ab51506ffc2ba7996d1f9a6e8c5b4_::operator() @ 0x180015CD4
 * Callers:
 *     ?_AddPerAppCustomTools@AppCustomizedMenuMap@@AEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@PEAV23@@Z @ 0x18001B14C (-_AddPerAppCustomTools@AppCustomizedMenuMap@@AEAAJAEBV-$vector@UInputDialMenuItem@@V-$allocator@.c)
 * Callees:
 *     ?push_back@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXAEBUInputDialMenuItem@@@Z @ 0x1802CF7A4 (-push_back@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXAEBUIn.c)
 */

__int64 __fastcall lambda_bb3ab51506ffc2ba7996d1f9a6e8c5b4_::operator()(__int64 a1)
{
  const InputDialMenuItem *v2; // rbx
  const InputDialMenuItem *v3; // rdi

  v2 = **(const InputDialMenuItem ***)a1;
  v3 = *(const InputDialMenuItem **)(*(_QWORD *)a1 + 8LL);
  while ( v2 != v3 )
  {
    if ( v2->Id - 256 <= 0xFF )
      std::vector<InputDialMenuItem>::push_back(**(std::vector<InputDialMenuItem> ***)(a1 + 8), v2);
    ++v2;
  }
  return 0LL;
}
