/*
 * XREFs of ?_GetNameFromTable@CTTFProps@@AEAAJGPEAPEAG@Z @ 0x1800EC61C
 * Callers:
 *     ?GetTitle@CTTFProps@@UEAAJPEAUtagPROPVARIANT@@@Z @ 0x1800EC450 (-GetTitle@CTTFProps@@UEAAJPEAUtagPROPVARIANT@@@Z.c)
 *     ?GetDescription@CTTFProps@@UEAAJPEAPEAG@Z @ 0x1800EC960 (-GetDescription@CTTFProps@@UEAAJPEAPEAG@Z.c)
 *     ?GetLicense@CTTFProps@@UEAAJPEAPEAG@Z @ 0x1800EC970 (-GetLicense@CTTFProps@@UEAAJPEAPEAG@Z.c)
 *     ?GetTrademark@CTTFProps@@UEAAJPEAPEAG@Z @ 0x1800EC980 (-GetTrademark@CTTFProps@@UEAAJPEAPEAG@Z.c)
 *     ?GetCopyright@CTTFProps@@UEAAJPEAPEAG@Z @ 0x1800EC990 (-GetCopyright@CTTFProps@@UEAAJPEAPEAG@Z.c)
 *     ?GetAuthor@CTTFProps@@UEAAJPEAPEAG@Z @ 0x1800EC9A0 (-GetAuthor@CTTFProps@@UEAAJPEAPEAG@Z.c)
 *     ?GetManufacturer@CTTFProps@@UEAAJPEAPEAG@Z @ 0x1800EC9B0 (-GetManufacturer@CTTFProps@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?SHSysAllocString@@YAJPEBGPEAPEAG@Z @ 0x180075100 (-SHSysAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     ?_GetSmartNameString@CTTFProps@@AEAAJGGPEAPEAG@Z @ 0x1800EBFAC (-_GetSmartNameString@CTTFProps@@AEAAJGGPEAPEAG@Z.c)
 */

__int64 __fastcall CTTFProps::_GetNameFromTable(CTTFProps *this, __int64 a2, unsigned __int16 **a3)
{
  unsigned int SmartNameString; // ebx
  _WORD *v6; // rcx
  LPVOID pv; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0LL;
  SmartNameString = *((_DWORD *)this + 15) == 0 ? 0x80004005 : 0;
  if ( !*((_DWORD *)this + 15) )
    return SmartNameString;
  pv = 0LL;
  if ( !(_WORD)a2 )
  {
    v6 = (_WORD *)*((_QWORD *)this + 11);
    goto LABEL_11;
  }
  switch ( (unsigned __int16)a2 )
  {
    case 4u:
      v6 = (_WORD *)*((_QWORD *)this + 10);
      goto LABEL_11;
    case 5u:
      v6 = (_WORD *)*((_QWORD *)this + 17);
      goto LABEL_11;
    case 7u:
      v6 = (_WORD *)*((_QWORD *)this + 18);
      goto LABEL_11;
    case 8u:
      v6 = (_WORD *)*((_QWORD *)this + 13);
      goto LABEL_11;
    case 9u:
      v6 = (_WORD *)*((_QWORD *)this + 12);
      goto LABEL_11;
    case 0xAu:
      v6 = (_WORD *)*((_QWORD *)this + 14);
      goto LABEL_11;
    case 0xDu:
      v6 = (_WORD *)*((_QWORD *)this + 15);
LABEL_11:
      pv = v6;
      if ( v6 && *v6 )
        return (unsigned int)SHSysAllocString(v6, a3);
      break;
  }
  SmartNameString = CTTFProps::_GetSmartNameString(this, a2, a2, (unsigned __int16 **)&pv);
  if ( !SmartNameString )
  {
    SmartNameString = SHSysAllocString((const unsigned __int16 *)pv, a3);
    CoTaskMemFree(pv);
  }
  return SmartNameString;
}
