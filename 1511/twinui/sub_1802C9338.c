/*
 * XREFs of sub_1802C9338 @ 0x1802C9338
 * Callers:
 *     sub_1802C92F0 @ 0x1802C92F0 (sub_1802C92F0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802C9338(struct DirectUI::Element *a1, struct DirectUI::InvokeHelper *a2, _QWORD *a3)
{
  int v3; // esi
  struct DirectUI::ElementProvider *v7; // rax
  __int64 v8; // rsi
  __int64 ClassInfoPtr; // rbx
  int v10; // eax
  struct DirectUI::ElementProvider *v12; // [rsp+40h] [rbp+8h] BYREF

  *a3 = 0LL;
  v3 = 0;
  if ( a1 )
  {
    v3 = (*(__int64 (__fastcall **)(struct DirectUI::Element *, _DWORD *, _QWORD *))(*(_QWORD *)a1 + 304LL))(
           a1,
           &dword_1805EE428,
           a3);
    if ( v3 == -2147467263 )
    {
      v7 = DirectUI::ElementProviderManager::Find(a1);
      v12 = v7;
      if ( v7 )
      {
LABEL_11:
        v3 = (**((__int64 (__fastcall ***)(__int64, _DWORD *, _QWORD *))v7 + 2))((__int64)v7 + 16, &dword_1805EE428, a3);
        (*(void (__fastcall **)(char *))(*((_QWORD *)v12 + 2) + 16LL))((char *)v12 + 16);
        return (unsigned int)v3;
      }
      v3 = (*(__int64 (__fastcall **)(struct DirectUI::Element *, struct DirectUI::InvokeHelper *, struct DirectUI::ElementProvider **))(*(_QWORD *)a1 + 312LL))(
             a1,
             a2,
             &v12);
      if ( v3 == -2147467263 )
      {
        v8 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)a1 + 280LL))(a1);
        ClassInfoPtr = DirectUI::HWNDElement::GetClassInfoPtr();
        if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 80LL))(v8, ClassInfoPtr) )
          v10 = DirectUI::HWNDElementProvider::Create(a1, a2, &v12);
        else
          v10 = DirectUI::ElementProvider::Create(a1, a2, &v12);
        v3 = v10;
      }
      if ( v3 >= 0 )
      {
        v7 = v12;
        goto LABEL_11;
      }
    }
  }
  return (unsigned int)v3;
}
