/*
 * XREFs of ?GetMTPTContentType@CMtPtLocal@@UEAAKXZ @ 0x18037A610
 * Callers:
 *     <none>
 * Callees:
 *     ?CDBurn_GetCDInfo@@YAJPEBGPEAK1@Z @ 0x1800158EC (-CDBurn_GetCDInfo@@YAJPEBGPEAK1@Z.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800ADE34 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?CDBurn_DriveSupportedForDataBurn@@YAHPEBG@Z @ 0x18026B6F8 (-CDBurn_DriveSupportedForDataBurn@@YAHPEBG@Z.c)
 *     ?CDBurn_IsBlankDisc@@YAHPEBG@Z @ 0x18026BA98 (-CDBurn_IsBlankDisc@@YAHPEBG@Z.c)
 *     ?_DoDWORDMapping@@YAKKPEBUTWODWORDS@@KH@Z @ 0x1802E3370 (-_DoDWORDMapping@@YAKKPEBUTWODWORDS@@KH@Z.c)
 */

__int64 __fastcall CMtPtLocal::GetMTPTContentType(CMtPtLocal *this)
{
  _QWORD *v2; // rcx
  __int64 v3; // rsi
  unsigned int v4; // eax
  unsigned int v5; // r8d
  unsigned int v6; // r9d
  unsigned int v7; // ebx
  unsigned int v9; // [rsp+38h] [rbp+10h] BYREF
  unsigned int v10; // [rsp+40h] [rbp+18h] BYREF

  if ( CMtPtLocal::CanUseVolume(this) )
  {
    v3 = v2[72];
    v4 = _DoDWORDMapping(*(_DWORD *)(v3 + 56), (const struct TWODWORDS *)&unk_1806478E0, 8u, 1);
    v7 = v6 + 4;
    if ( ((unsigned __int8)(v6 + 4) & (unsigned __int8)v4) != (_BYTE)v6 + 4 )
    {
      v7 = v6 + 2;
      if ( ((unsigned __int8)(v6 + 2) & (unsigned __int8)v4) != (_BYTE)v6 + 2 )
      {
        if ( ((unsigned __int8)v4 & (unsigned __int8)v6) != 0 )
        {
          v7 = v6;
        }
        else
        {
          v7 = v4;
          if ( ((unsigned __int8)v4 & (unsigned __int8)v5) != 0 )
            v7 = v5;
        }
      }
    }
    if ( (*(_DWORD *)(v3 + 48) & 0x20000000) == 0
      && (unsigned int)CDBurn_DriveSupportedForDataBurn(*(const unsigned __int16 **)(v3 + 8))
      && (unsigned int)CDBurn_IsBlankDisc(*(const unsigned __int16 **)(*((_QWORD *)this + 72) + 8LL))
      && (int)CDBurn_GetCDInfo(*(const unsigned __int16 **)(*((_QWORD *)this + 72) + 8LL), &v10, &v9) >= 0 )
    {
      return (unsigned int)_DoDWORDMapping(v9, (const struct TWODWORDS *)&unk_180647880, 0xCu, 0);
    }
  }
  else
  {
    return (*(unsigned int (__fastcall **)(_QWORD *))(*v2 + 536LL))(v2) != 0;
  }
  return v7;
}
