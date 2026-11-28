/*
 * XREFs of ?_SetViewRect@CDisplayData@@AEAAJHPEBUtagRECT@@@Z @ 0x1800DAF64
 * Callers:
 *     ?SetViewRect@CDisplayData@@UEAAJHPEAUtagRECT@@@Z @ 0x1800D6730 (-SetViewRect@CDisplayData@@UEAAJHPEAUtagRECT@@@Z.c)
 * Callees:
 *     ?_SetViewPosition@CDisplayData@@AEAAJHPEBUtagPOINT@@@Z @ 0x1800DAE9C (-_SetViewPosition@CDisplayData@@AEAAJHPEBUtagPOINT@@@Z.c)
 *     ?_SetViewResolution@CDisplayData@@AEAAJHPEBUtagPOINT@@@Z @ 0x1800DAFD8 (-_SetViewResolution@CDisplayData@@AEAAJHPEBUtagPOINT@@@Z.c)
 */

__int64 __fastcall CDisplayData::_SetViewRect(HDPA *this, int a2, const struct tagRECT *a3)
{
  __int64 result; // rax
  struct tagPOINT v7; // [rsp+40h] [rbp+18h] BYREF

  v7.x = a3->left;
  v7.y = a3->top;
  result = CDisplayData::_SetViewPosition(this, a2, &v7);
  if ( (int)result >= 0 )
  {
    v7.x = a3->right - a3->left;
    v7.y = a3->bottom - a3->top;
    result = CDisplayData::_SetViewResolution((CDisplayData *)this, a2, &v7);
    if ( (int)result >= 0 )
      *((_BYTE *)this + 20) = 0;
  }
  return result;
}
