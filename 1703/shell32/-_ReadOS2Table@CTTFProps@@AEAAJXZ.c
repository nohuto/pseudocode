/*
 * XREFs of ?_ReadOS2Table@CTTFProps@@AEAAJXZ @ 0x1800EB638
 * Callers:
 *     ?Load@CTTFProps@@UEAAJPEBG@Z @ 0x1800EB870 (-Load@CTTFProps@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?_TTFGetTableData@CTTFProps@@AEAAJKKKPEAX@Z @ 0x1800EB318 (-_TTFGetTableData@CTTFProps@@AEAAJKKKPEAX@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall CTTFProps::_ReadOS2Table(CTTFProps *this)
{
  unsigned int v1; // ebx
  signed int v3; // edx
  unsigned __int16 v4; // cx
  unsigned int v5; // ebx
  __int16 v6; // ax
  unsigned __int16 v8[16]; // [rsp+30h] [rbp-78h] BYREF
  __int64 v9; // [rsp+50h] [rbp-58h]
  __int16 v10; // [rsp+58h] [rbp-50h]

  v1 = *((_DWORD *)this + 14);
  v3 = v1 > 0x60 ? 0x80004005 : 0;
  if ( v1 > 0x60 )
    return (unsigned int)v3;
  v3 = CTTFProps::_TTFGetTableData(this, *((_DWORD *)this + 13), 0, v1, v8);
  if ( v3 < 0 )
    return (unsigned int)v3;
  v4 = _byteswap_ushort(v8[0]);
  switch ( v4 )
  {
    case 0u:
      v5 = v1 - 78;
      goto LABEL_6;
    case 1u:
      v5 = v1 - 86;
LABEL_6:
      v3 = v5 != 0 ? 0x80004005 : 0;
      goto LABEL_7;
    case 2u:
    case 3u:
      v5 = v1 - 96;
      goto LABEL_6;
  }
  v3 = -2147467259;
LABEL_7:
  if ( v3 >= 0 )
  {
    v6 = v10;
    *(_QWORD *)((char *)this + 66) = v9;
    *((_WORD *)this + 37) = v6;
    *((_WORD *)this + 32) = HIBYTE(v8[4]);
  }
  return (unsigned int)v3;
}
