/*
 * XREFs of sub_18056B5EC @ 0x18056B5EC
 * Callers:
 *     sub_18056B880 @ 0x18056B880 (sub_18056B880.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_18032A1DC @ 0x18032A1DC (sub_18032A1DC.c)
 *     sub_18056AC6C @ 0x18056AC6C (sub_18056AC6C.c)
 *     sub_18056B538 @ 0x18056B538 (sub_18056B538.c)
 */

int __fastcall sub_18056B5EC(__int64 a1, DirectUI::Element *a2, char a3, char a4)
{
  DirectUI::Element *v4; // rbp
  int v5; // ebx
  DirectUI::Value *Value; // rax
  DirectUI::Value *v10; // r14
  DirectUI::Value *v11; // rax
  DirectUI::Value *v12; // r15
  const WCHAR *String; // rbx
  const WCHAR *v14; // rax
  int v15; // eax
  __int64 v16; // rdi
  __int64 v17; // rax
  int v19; // [rsp+30h] [rbp-38h]
  __int64 v20; // [rsp+70h] [rbp+8h] BYREF

  v4 = *(DirectUI::Element **)(a1 + 288);
  v5 = 0;
  if ( !a4 )
  {
    if ( v4 )
    {
      Value = DirectUI::Element::GetValue(*(DirectUI::Element **)(a1 + 288), DirectUI::Element::CustomProp, 1, 0LL);
      v10 = Value;
      if ( Value )
      {
        if ( DirectUI::Value::GetType(Value) == 5 )
        {
          v11 = DirectUI::Element::GetValue(a2, DirectUI::Element::CustomProp, 1, 0LL);
          v12 = v11;
          if ( v11 )
          {
            if ( DirectUI::Value::GetType(v11) == 5 )
            {
              String = (const WCHAR *)DirectUI::Value::GetString(v12);
              v14 = (const WCHAR *)DirectUI::Value::GetString(v10);
              v15 = CompareStringOrdinal(v14, -1, String, -1, 1);
              v5 = 0;
              if ( v15 == 2 )
                v5 = -2147467259;
            }
            DirectUI::Value::Release(v12);
          }
        }
        DirectUI::Value::Release(v10);
        if ( v5 < 0 )
          goto LABEL_25;
      }
    }
  }
  if ( a3 )
  {
    if ( !*(_BYTE *)(a1 + 296) )
    {
      sub_18056B538(a1, a1, (__int64)L"AnimationTrap");
      sub_18056B538(a1, *(_QWORD *)(a1 + 288), (__int64)L"ImplicitAnimation");
      *(_BYTE *)(a1 + 296) = 1;
    }
    sub_18056B538(a1, (__int64)a2, (__int64)L"ImplicitAnimation");
  }
  if ( (int)DirectUI::Element::Add((DirectUI::Element *)a1, a2) < 0 )
  {
LABEL_25:
    LODWORD(v17) = DirectUI::Element::Destroy(a2, 1);
  }
  else
  {
    *(_QWORD *)(a1 + 288) = a2;
    if ( a3 )
    {
      if ( v4 )
      {
        DirectUI::Element::SetVisible(a2, 0);
        v20 = 0LL;
        sub_18032A1DC(&v20, (__int64)v4, (__int64)a2, 1, 1, 1, v19, 0LL);
        sub_1801F49F0(&v20);
      }
      else
      {
        DirectUI::Element::SetVisible(a2, 1);
      }
    }
    else
    {
      DirectUI::Element::SetVisible(a2, 1);
      if ( v4 )
        DirectUI::Element::Destroy(v4, 1);
    }
    v16 = qword_180761470;
    v17 = (*(__int64 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)a2 + 280LL))(a2);
    if ( v17 == v16 )
    {
      v17 = sub_18056AC6C((__int64)a2);
      if ( v17 )
        LODWORD(v17) = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v17 + 208) + 24LL))(*(_QWORD *)(v17 + 208));
    }
  }
  return v17;
}
