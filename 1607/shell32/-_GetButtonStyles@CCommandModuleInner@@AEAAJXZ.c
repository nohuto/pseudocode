/*
 * XREFs of ?_GetButtonStyles@CCommandModuleInner@@AEAAJXZ @ 0x180117E80
 * Callers:
 *     ?_GetCommandElementParser@CCommandModuleInner@@AEAAJIPEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x180117F9C (-_GetCommandElementParser@CCommandModuleInner@@AEAAJIPEAPEAVDUIXmlParser@DirectUI@@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18007D404 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18008DE2C (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 */

__int64 __fastcall CCommandModuleInner::_GetButtonStyles(CCommandModuleInner *this)
{
  DirectUI::Element *Parent; // rax
  struct DirectUI::Value *Value; // rax
  DirectUI::Value *v4; // rbx
  const unsigned __int16 *String; // rdx
  int v6; // ebx
  DirectUI::Element *v7; // rax
  struct DirectUI::Value *v8; // rax
  DirectUI::Value *v9; // rbx
  const unsigned __int16 *v10; // rdx
  DirectUI::Value *v12; // [rsp+38h] [rbp+10h] BYREF
  DirectUI::Value *v13; // [rsp+40h] [rbp+18h] BYREF

  Parent = DirectUI::Element::GetParent(this);
  Value = DirectUI::Element::GetValue(Parent, (const struct DirectUI::PropertyInfo *)&off_1805959B0, 1, 0LL);
  v13 = 0LL;
  v4 = Value;
  CValuePtr::Release(&v13);
  v13 = v4;
  if ( (DirectUI::Value *)DirectUI::Value::GetUnset() == v4 )
    String = L"SplitButtonStyle";
  else
    String = DirectUI::Value::GetString(v4);
  v6 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
         (__int64)this + 304,
         String,
         0xFFFFFFFFFFFFFFFFuLL);
  if ( v6 >= 0 )
  {
    v7 = DirectUI::Element::GetParent(this);
    v8 = DirectUI::Element::GetValue(v7, (const struct DirectUI::PropertyInfo *)&off_180595980, 1, 0LL);
    v12 = 0LL;
    v9 = v8;
    CValuePtr::Release(&v12);
    v12 = v9;
    if ( (DirectUI::Value *)DirectUI::Value::GetUnset() == v9 )
      v10 = L"TaskButtonStyle";
    else
      v10 = DirectUI::Value::GetString(v9);
    v6 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
           (__int64)this + 328,
           v10,
           0xFFFFFFFFFFFFFFFFuLL);
    CValuePtr::Release(&v12);
  }
  CValuePtr::Release(&v13);
  return (unsigned int)v6;
}
