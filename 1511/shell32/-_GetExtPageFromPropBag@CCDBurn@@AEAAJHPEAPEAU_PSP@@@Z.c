/*
 * XREFs of ?_GetExtPageFromPropBag@CCDBurn@@AEAAJHPEAPEAU_PSP@@@Z @ 0x18023396C
 * Callers:
 *     ?GetNextPage@CCDBurn@@UEAAJPEAPEAU_PSP@@@Z @ 0x18022C1F0 (-GetNextPage@CCDBurn@@UEAAJPEAPEAU_PSP@@@Z.c)
 *     ?GetPreviousPage@CCDBurn@@UEAAJPEAPEAU_PSP@@@Z @ 0x18022C280 (-GetPreviousPage@CCDBurn@@UEAAJPEAPEAU_PSP@@@Z.c)
 *     ?_SetExtPageFromPropBag@CCDBurn@@AEAAXPEAUHWND__@@H@Z @ 0x18023771C (-_SetExtPageFromPropBag@CCDBurn@@AEAAXPEAUHWND__@@H@Z.c)
 * Callees:
 *     SHPropertyBag_ReadBOOLDef @ 0x180116D90 (SHPropertyBag_ReadBOOLDef.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetExtPage@CCDBurn@@AEAAJHHPEAPEAU_PSP@@@Z @ 0x1802338EC (-_GetExtPage@CCDBurn@@AEAAJHHPEAPEAU_PSP@@@Z.c)
 */

__int64 __fastcall CCDBurn::_GetExtPageFromPropBag(CCDBurn *this, int a2, struct _PSP **a3)
{
  HRESULT v6; // esi
  struct _PSP *v7; // rax
  struct _PSP *v8; // rcx
  BOOL v10; // [rsp+20h] [rbp-38h] BYREF
  DWORD value; // [rsp+24h] [rbp-34h] BYREF
  DWORD v12; // [rsp+28h] [rbp-30h] BYREF

  v6 = 0;
  *a3 = 0LL;
  if ( PSPropertyBag_ReadDWORD(*((IPropertyBag **)this + 86), L"ExtensionCompletionState", &value) >= 0 )
  {
    if ( (value & 2) != 0 )
    {
      v7 = (struct _PSP *)*((_QWORD *)this + 110);
LABEL_6:
      *a3 = v7;
      goto LABEL_7;
    }
    if ( (value & 1) != 0 )
    {
      v7 = (struct _PSP *)*((_QWORD *)this + 102);
      goto LABEL_6;
    }
  }
LABEL_7:
  if ( !*a3 )
  {
    v6 = PSPropertyBag_ReadDWORD(*((IPropertyBag **)this + 86), L"CurrentExt", &v12);
    if ( v6 >= 0 )
    {
      if ( (signed int)v12 <= **((_DWORD **)this + 99) )
      {
        if ( v12 )
          return (unsigned int)CCDBurn::_GetExtPage((HDPA *)this, v12, a2, a3);
        SHPropertyBag_ReadBOOLDef(*((IPropertyBag **)this + 86), L"Erase", &v10, 0);
        v8 = (struct _PSP *)*((_QWORD *)this + (v10 ? 5 : 1) + 100);
      }
      else
      {
        v8 = (struct _PSP *)*((_QWORD *)this + 102);
      }
      *a3 = v8;
    }
  }
  return (unsigned int)v6;
}
