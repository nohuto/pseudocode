/*
 * XREFs of ?AddUndo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@H@Z @ 0x18018B270
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotify @ 0x180100F90 (SHChangeNotify.c)
 *     ?Add@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x18018B210 (-Add@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z.c)
 *     ?DiscardFrom@CCommonParentUndoUnit@@QEAAJPEAUIOleUndoUnit@@@Z @ 0x18018B824 (-DiscardFrom@CCommonParentUndoUnit@@QEAAJPEAUIOleUndoUnit@@@Z.c)
 *     ?Add@CCommonParentUndoUnit@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x18018B8D0 (-Add@CCommonParentUndoUnit@@UEAAJPEAUIOleUndoUnit@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CUndoManager::AddUndo(CUndoManager *this, struct IOleUndoUnit *a2, int a3)
{
  unsigned int v5; // edi
  __int16 dwItem1; // [rsp+20h] [rbp-28h] BYREF
  int dwItem1_2; // [rsp+22h] [rbp-26h]
  __int16 dwItem1_6; // [rsp+26h] [rbp-22h]
  int v10; // [rsp+28h] [rbp-20h]

  if ( *((_QWORD *)this + 21) )
  {
    return (unsigned int)CUndoManager::Add(this, a2);
  }
  else
  {
    v5 = CCommonParentUndoUnit::Add((CUndoManager *)((char *)this + 16), a2);
    if ( a3 )
      CCommonParentUndoUnit::DiscardFrom((CUndoManager *)((char *)this + 88), 0LL);
    if ( !*((_BYTE *)this + 192) )
    {
      dwItem1_6 = 0;
      v10 = 0;
      dwItem1_2 = 15;
      dwItem1 = 10;
      SHChangeNotify(0x4000000, 0x3000u, &dwItem1, 0LL);
    }
  }
  return v5;
}
