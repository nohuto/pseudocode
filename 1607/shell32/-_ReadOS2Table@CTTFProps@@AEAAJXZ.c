/*
 * XREFs of ?_ReadOS2Table@CTTFProps@@AEAAJXZ @ 0x180134C98
 * Callers:
 *     ?Load@CTTFProps@@UEAAJPEBG@Z @ 0x180134DE0 (-Load@CTTFProps@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?_TTFGetTableData@CTTFProps@@AEAAJKKKPEAX@Z @ 0x180134C40 (-_TTFGetTableData@CTTFProps@@AEAAJKKKPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CTTFProps::_ReadOS2Table(CTTFProps *this)
{
  int v2; // ecx
  unsigned __int16 v3; // cx
  bool v4; // zf
  __int16 v5; // ax
  unsigned __int16 v7[16]; // [rsp+30h] [rbp-78h] BYREF
  __int64 v8; // [rsp+50h] [rbp-58h]
  __int16 v9; // [rsp+58h] [rbp-50h]

  if ( *((_DWORD *)this + 14) > 0x60u )
    return (unsigned int)-2147467259;
  v2 = CTTFProps::_TTFGetTableData(this, *((_DWORD *)this + 13), 0, *((_DWORD *)this + 14), v7);
  if ( v2 >= 0 )
  {
    v3 = _byteswap_ushort(v7[0]);
    if ( v3 )
    {
      if ( v3 == 1 )
      {
        v4 = *((_DWORD *)this + 14) == 86;
      }
      else
      {
        if ( v3 != 2 )
        {
          if ( v3 == 3 && *((_DWORD *)this + 14) == 96 )
            goto LABEL_7;
          return (unsigned int)-2147467259;
        }
        v4 = *((_DWORD *)this + 14) == 96;
      }
    }
    else
    {
      v4 = *((_DWORD *)this + 14) == 78;
    }
    if ( v4 )
    {
LABEL_7:
      v5 = v9;
      v2 = 0;
      *(_QWORD *)((char *)this + 66) = v8;
      *((_WORD *)this + 37) = v5;
      *((_WORD *)this + 32) = HIBYTE(v7[4]);
      return (unsigned int)v2;
    }
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v2;
}
