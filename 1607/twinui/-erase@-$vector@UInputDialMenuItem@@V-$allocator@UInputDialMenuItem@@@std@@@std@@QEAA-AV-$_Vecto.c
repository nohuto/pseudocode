/*
 * XREFs of ?erase@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@2@@Z @ 0x1803D359C
 * Callers:
 *     ?RemoveTool@MenuSection@@QEAAJAEBI@Z @ 0x1803C9C60 (-RemoveTool@MenuSection@@QEAAJAEBI@Z.c)
 * Callees:
 *     ?_Destroy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXPEAUInputDialMenuItem@@0@Z @ 0x1803A7394 (-_Destroy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXPEAUInp.c)
 *     ??4InputDialMenuItem@@QEAAAEAU0@$$QEAU0@@Z @ 0x1803C2A24 (--4InputDialMenuItem@@QEAAAEAU0@$$QEAU0@@Z.c)
 */

__int64 *__fastcall std::vector<InputDialMenuItem>::erase(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 v3; // rbp
  __int64 v4; // rbx
  __int64 v5; // rsi

  v3 = *(_QWORD *)(a1 + 8);
  v4 = a3 + 104;
  v5 = a3;
  while ( v4 != v3 )
  {
    InputDialMenuItem::operator=(v5, v4);
    v5 += 104LL;
    v4 += 104LL;
  }
  std::vector<InputDialMenuItem>::_Destroy(
    a1,
    (InputDialMenuItem *)(*(_QWORD *)(a1 + 8) - 104LL),
    *(InputDialMenuItem **)(a1 + 8));
  *(_QWORD *)(a1 + 8) -= 104LL;
  *a2 = a3;
  return a2;
}
