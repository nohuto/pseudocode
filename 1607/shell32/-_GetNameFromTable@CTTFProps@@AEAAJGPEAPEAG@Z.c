/*
 * XREFs of ?_GetNameFromTable@CTTFProps@@AEAAJGPEAPEAG@Z @ 0x180134FE0
 * Callers:
 *     ?GetTitle@CTTFProps@@UEAAJPEAUtagPROPVARIANT@@@Z @ 0x180134D60 (-GetTitle@CTTFProps@@UEAAJPEAUtagPROPVARIANT@@@Z.c)
 *     ?GetLicense@CTTFProps@@UEAAJPEAPEAG@Z @ 0x1801352A0 (-GetLicense@CTTFProps@@UEAAJPEAPEAG@Z.c)
 *     ?GetDescription@CTTFProps@@UEAAJPEAPEAG@Z @ 0x1801352C0 (-GetDescription@CTTFProps@@UEAAJPEAPEAG@Z.c)
 *     ?GetTrademark@CTTFProps@@UEAAJPEAPEAG@Z @ 0x1801352E0 (-GetTrademark@CTTFProps@@UEAAJPEAPEAG@Z.c)
 *     ?GetCopyright@CTTFProps@@UEAAJPEAPEAG@Z @ 0x180135300 (-GetCopyright@CTTFProps@@UEAAJPEAPEAG@Z.c)
 *     ?GetManufacturer@CTTFProps@@UEAAJPEAPEAG@Z @ 0x180135310 (-GetManufacturer@CTTFProps@@UEAAJPEAPEAG@Z.c)
 *     ?GetAuthor@CTTFProps@@UEAAJPEAPEAG@Z @ 0x180135330 (-GetAuthor@CTTFProps@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?_GetSmartNameString@CTTFProps@@AEAAJGGPEAPEAG@Z @ 0x1801349F8 (-_GetSmartNameString@CTTFProps@@AEAAJGGPEAPEAG@Z.c)
 *     ?SHSysAllocString@@YAJPEBGPEAPEAG@Z @ 0x18014C0E0 (-SHSysAllocString@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CTTFProps::_GetNameFromTable(CTTFProps *this, __int64 a2, unsigned __int16 **a3)
{
  _WORD *v5; // rcx
  unsigned int SmartNameString; // ebx
  LPVOID pv; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0LL;
  if ( !*((_DWORD *)this + 15) )
    return (unsigned int)-2147467259;
  pv = 0LL;
  if ( (_WORD)a2 )
  {
    switch ( (unsigned __int16)a2 )
    {
      case 4u:
        v5 = (_WORD *)*((_QWORD *)this + 10);
        break;
      case 5u:
        v5 = (_WORD *)*((_QWORD *)this + 17);
        break;
      case 7u:
        v5 = (_WORD *)*((_QWORD *)this + 18);
        break;
      case 8u:
        v5 = (_WORD *)*((_QWORD *)this + 13);
        break;
      case 9u:
        v5 = (_WORD *)*((_QWORD *)this + 12);
        break;
      case 0xAu:
        v5 = (_WORD *)*((_QWORD *)this + 14);
        break;
      case 0xDu:
        v5 = (_WORD *)*((_QWORD *)this + 15);
        break;
      default:
        goto LABEL_15;
    }
  }
  else
  {
    v5 = (_WORD *)*((_QWORD *)this + 11);
  }
  pv = v5;
  if ( v5 && *v5 )
    return (unsigned int)SHSysAllocString(v5, a3);
LABEL_15:
  SmartNameString = CTTFProps::_GetSmartNameString(this, a2, a2, (unsigned __int16 **)&pv);
  if ( !SmartNameString )
  {
    SmartNameString = SHSysAllocString((OLECHAR *)pv, a3);
    CoTaskMemFree(pv);
  }
  return SmartNameString;
}
