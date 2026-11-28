/*
 * XREFs of ?GetSetting@CShellDispatch@@UEAAJJPEAF@Z @ 0x180532520
 * Callers:
 *     <none>
 * Callees:
 *     SHGetSetSettings @ 0x1800E13C0 (SHGetSetSettings.c)
 *     ?IsOS_OS_SERVERADMINUI@@YAHXZ @ 0x18023F2C8 (-IsOS_OS_SERVERADMINUI@@YAHXZ.c)
 */

__int64 __fastcall CShellDispatch::GetSetting(CShellDispatch *this, signed int a2, __int16 *a3)
{
  unsigned int v3; // edi
  int v7; // ecx
  int v8; // ebx
  int v9; // ebx
  int v10; // ebx
  int v11; // ebx
  bool v12; // zf
  __int16 v13; // ax
  int v14; // eax
  struct $D321FDA48A4D82B6F6ABB6499405B63E v15; // [rsp+20h] [rbp-20h] BYREF

  v3 = 0;
  if ( !a3 )
    return 2147942487LL;
  if ( *((_DWORD *)this + 4) )
    return (unsigned int)-2147024891;
  memset(&v15, 0, sizeof(v15));
  SHGetSetSettings(&v15, a2, 0);
  v7 = 0x4000;
  if ( a2 <= 0x4000 )
  {
    if ( a2 == 0x4000 )
    {
      v12 = (*(_WORD *)&v15 & 0x1000) == 0;
      goto LABEL_18;
    }
    if ( a2 <= 128 )
    {
      if ( a2 == 128 )
      {
        v12 = (*(_BYTE *)&v15 & 0x20) == 0;
        goto LABEL_18;
      }
      v8 = a2 - 1;
      if ( !v8 )
      {
        v12 = (*(_BYTE *)&v15 & 1) == 0;
        goto LABEL_18;
      }
      v9 = v8 - 1;
      if ( !v9 )
      {
        v12 = (*(_BYTE *)&v15 & 2) == 0;
        goto LABEL_18;
      }
      v10 = v9 - 2;
      if ( !v10 )
      {
        v12 = (unsigned int)IsOS_OS_SERVERADMINUI() == 0;
        goto LABEL_18;
      }
      v11 = v10 - 4;
      if ( !v11 )
      {
        v12 = (*(_BYTE *)&v15 & 0x10) == 0;
        goto LABEL_18;
      }
      if ( v11 == 24 )
      {
        v12 = (*(_BYTE *)&v15 & 8) == 0;
LABEL_18:
        if ( v12 )
          v13 = 0;
        else
          v13 = -1;
        *a3 = v13;
        return v3;
      }
      goto LABEL_50;
    }
    v14 = 256;
    if ( a2 == 256 )
    {
      v12 = (*(_WORD *)&v15 & 0x200) == 0;
      goto LABEL_18;
    }
    v7 = 1024;
    if ( a2 == 1024 )
    {
      v12 = *(_BYTE *)&v15 >= 0;
      goto LABEL_18;
    }
    if ( a2 != 2048 )
    {
      if ( a2 != 4096 )
      {
        if ( a2 == 0x2000 )
        {
          v12 = (*(_WORD *)&v15 & 0x800) == 0;
          goto LABEL_18;
        }
        goto LABEL_50;
      }
LABEL_29:
      v12 = (v7 & *(_DWORD *)&v15) == 0;
      goto LABEL_18;
    }
    goto LABEL_30;
  }
  if ( a2 > 0x100000 )
  {
    switch ( a2 )
    {
      case 0x200000:
        v12 = (*((_BYTE *)&v15 + 28) & 2) == 0;
        goto LABEL_18;
      case 0x400000:
        v12 = (*((_BYTE *)&v15 + 28) & 4) == 0;
        goto LABEL_18;
      case 0x800000:
        v12 = (*((_BYTE *)&v15 + 28) & 8) == 0;
        goto LABEL_18;
      case 0x1000000:
        v12 = (*((_BYTE *)&v15 + 28) & 0x10) == 0;
        goto LABEL_18;
      case 0x2000000:
        v12 = (*((_BYTE *)&v15 + 28) & 0x20) == 0;
        goto LABEL_18;
    }
  }
  else
  {
    if ( a2 == 0x100000 )
    {
      v12 = (*(_DWORD *)&v15 & 0x10000) == 0;
      goto LABEL_18;
    }
    v14 = 0x8000;
    switch ( a2 )
    {
      case 0x8000:
        v12 = (*(_BYTE *)&v15 & 4) == 0;
        goto LABEL_18;
      case 0x10000:
        goto LABEL_29;
      case 0x20000:
        v12 = (*(_WORD *)&v15 & 0x2000) == 0;
        goto LABEL_18;
      case 0x40000:
LABEL_30:
        v12 = (v14 & *(_DWORD *)&v15) == 0;
        goto LABEL_18;
      case 0x80000:
        v12 = (*((_BYTE *)&v15 + 28) & 1) == 0;
        goto LABEL_18;
    }
  }
LABEL_50:
  *a3 = 0;
  return v3;
}
