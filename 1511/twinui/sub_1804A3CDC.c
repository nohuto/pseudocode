/*
 * XREFs of sub_1804A3CDC @ 0x1804A3CDC
 * Callers:
 *     sub_1804A3060 @ 0x1804A3060 (sub_1804A3060.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804A23AC @ 0x1804A23AC (sub_1804A23AC.c)
 */

char sub_1804A3CDC(__int64 a1, __int64 a2, _DWORD *a3, ...)
{
  _DWORD *v6; // rax
  __int64 v7; // rdx
  __int64 v9; // [rsp+48h] [rbp+20h] BYREF
  va_list va; // [rsp+48h] [rbp+20h]
  __int64 v11; // [rsp+50h] [rbp+28h]
  __int64 v12; // [rsp+58h] [rbp+30h]
  _DWORD *v13; // [rsp+60h] [rbp+38h]
  _DWORD *v14; // [rsp+68h] [rbp+40h]
  va_list va1; // [rsp+70h] [rbp+48h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v9 = va_arg(va1, _QWORD);
  v11 = va_arg(va1, _QWORD);
  v12 = va_arg(va1, _QWORD);
  v13 = va_arg(va1, _DWORD *);
  v14 = va_arg(va1, _DWORD *);
  v6 = (_DWORD *)DirectUI::TouchButton::ShowKeyFocusProp();
  if ( a3 == v6 )
  {
    if ( *(_BYTE *)(a1 + 45) )
    {
      if ( !*(_BYTE *)(a1 + 46) )
      {
        if ( (*(_DWORD *)v11 & 0x10000000) != 0 )
          v7 = *(_QWORD *)(v11 + 8);
        else
          v7 = v11 + 8;
        LOBYTE(v6) = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)(v7 + 8LL * (unsigned int)*v13) + 8LL)
                                                       + 168LL))(*(_QWORD *)(*(_QWORD *)(v7 + 8LL * (unsigned int)*v13)
                                                                           + 8LL));
      }
      *(_BYTE *)(a1 + 45) = 0;
    }
  }
  else
  {
    if ( a3 == (_DWORD *)DirectUI::TouchButton::PressedProp() )
    {
      *(_BYTE *)(a1 + 46) = v12;
    }
    else
    {
      v6 = (_DWORD *)DirectUI::Element::KeyFocusedProp();
      if ( a3 != v6 )
        return (char)v6;
      v6 = v14;
      if ( !(_BYTE)v12 )
      {
        --*v14;
        return (char)v6;
      }
      ++*v14;
      if ( *v6 == 1 )
      {
        *(_BYTE *)(a1 + 45) = 1;
        return (char)v6;
      }
      if ( *(_BYTE *)(a1 + 45) )
        return (char)v6;
    }
    LOBYTE(v6) = sub_1804A23AC((_DWORD *)v11, a2, (__int64 *)va);
    if ( (_BYTE)v6 )
    {
      LOBYTE(v6) = v9;
      *v13 = v9;
    }
  }
  return (char)v6;
}
