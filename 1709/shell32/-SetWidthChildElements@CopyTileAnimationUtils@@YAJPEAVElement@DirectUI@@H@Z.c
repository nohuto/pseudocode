/*
 * XREFs of ?SetWidthChildElements@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@H@Z @ 0x1803D3E00
 * Callers:
 *     ?_CreateTileElement@COperationStatusTile@@AEAAJKKPEAVElement@DirectUI@@@Z @ 0x1802A8A50 (-_CreateTileElement@COperationStatusTile@@AEAAJKKPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18008CB7C (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall CopyTileAnimationUtils::SetWidthChildElements(
        CopyTileAnimationUtils *this,
        struct DirectUI::Element *a2)
{
  unsigned int v2; // r12d
  _DWORD *Children; // rax
  _DWORD *v4; // rsi
  unsigned int v5; // ecx
  __int64 v6; // r15
  __int64 v7; // rbp
  _DWORD *v8; // rdi
  DirectUI::Element *v9; // rdi
  __int64 Int; // rax
  DirectUI::Value *v11; // rbx
  DirectUI::Value *v13; // [rsp+20h] [rbp-48h] BYREF
  DirectUI::Value *v14; // [rsp+28h] [rbp-40h] BYREF

  v14 = 0LL;
  v2 = (unsigned int)a2;
  Children = (_DWORD *)DirectUI::Element::GetChildren(this, &v14);
  v4 = Children;
  if ( Children )
    v5 = *Children & 0xFFFFFFF;
  else
    v5 = 0;
  if ( v5 )
  {
    v6 = 0LL;
    v7 = v5;
    do
    {
      if ( (*v4 & 0x10000000) != 0 )
        v8 = (_DWORD *)*((_QWORD *)v4 + 1);
      else
        v8 = v4 + 2;
      v9 = *(DirectUI::Element **)&v8[v6];
      Int = DirectUI::Value::CreateInt(v2, 1LL);
      v13 = 0LL;
      v11 = (DirectUI::Value *)Int;
      CValuePtr::Release(&v13);
      v13 = v11;
      DirectUI::Element::SetValue(
        v9,
        (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::WidthProp,
        1,
        v11);
      CValuePtr::Release(&v13);
      v6 += 2LL;
      --v7;
    }
    while ( v7 );
  }
  CValuePtr::Release(&v14);
  return 0LL;
}
