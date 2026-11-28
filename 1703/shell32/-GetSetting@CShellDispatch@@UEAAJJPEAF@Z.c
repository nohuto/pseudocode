/*
 * XREFs of ?GetSetting@CShellDispatch@@UEAAJJPEAF@Z @ 0x18048AA00
 * Callers:
 *     <none>
 * Callees:
 *     ?IsOS_OS_SERVERADMINUI@@YAHXZ @ 0x1800C3608 (-IsOS_OS_SERVERADMINUI@@YAHXZ.c)
 *     SHGetSetSettings @ 0x1800CE880 (SHGetSetSettings.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 */

__int64 __fastcall CShellDispatch::GetSetting(CShellDispatch *this, signed int a2, __int16 *a3)
{
  __int16 v3; // si
  unsigned int v7; // r14d
  int v8; // edx
  int v9; // ebx
  int v10; // ebx
  int v11; // ebx
  int v12; // ebx
  char v13; // al
  char v14; // al
  char v15; // al
  char v16; // al
  bool v17; // cf
  char v18; // al
  int v19; // ecx
  int v20; // eax
  char v21; // al
  struct $D321FDA48A4D82B6F6ABB6499405B63E v22; // [rsp+20h] [rbp-20h] BYREF

  v3 = 0;
  if ( !a3 )
    return 2147942487LL;
  v7 = *((_DWORD *)this + 4) != 0 ? 0x80070005 : 0;
  if ( !*((_DWORD *)this + 4) )
  {
    memset_0(&v22, 0, sizeof(v22));
    SHGetSetSettings(&v22, a2, 0);
    v8 = 0x4000;
    if ( a2 <= 0x4000 )
    {
      if ( a2 == 0x4000 )
      {
        v20 = *(_WORD *)&v22 & 0x1000;
        goto LABEL_37;
      }
      if ( a2 <= 128 )
      {
        if ( a2 != 128 )
        {
          v9 = a2 - 1;
          if ( v9 )
          {
            v10 = v9 - 1;
            if ( !v10 )
            {
              v14 = *(_BYTE *)&v22 & 2;
              goto LABEL_23;
            }
            v11 = v10 - 2;
            if ( v11 )
            {
              v12 = v11 - 4;
              if ( v12 )
              {
                if ( v12 == 24 )
                {
                  v13 = (char)v22;
LABEL_14:
                  v14 = v13 & 8;
LABEL_23:
                  v17 = v14 != 0;
LABEL_24:
                  *a3 = -v17;
                  return v7;
                }
                goto LABEL_19;
              }
              v15 = (char)v22;
LABEL_16:
              v14 = v15 & 0x10;
              goto LABEL_23;
            }
            if ( (unsigned int)IsOS_OS_SERVERADMINUI() )
              v3 = -1;
            goto LABEL_19;
          }
          v16 = (char)v22;
LABEL_22:
          v14 = v16 & 1;
          goto LABEL_23;
        }
        v18 = (char)v22;
LABEL_26:
        v14 = v18 & 0x20;
        goto LABEL_23;
      }
      v19 = 256;
      if ( a2 == 256 )
      {
        v20 = *(_WORD *)&v22 & 0x200;
        goto LABEL_37;
      }
      v8 = 1024;
      if ( a2 == 1024 )
      {
        v14 = *(_BYTE *)&v22 & 0x80;
        goto LABEL_23;
      }
      if ( a2 != 2048 )
      {
        if ( a2 != 4096 )
        {
          if ( a2 != 0x2000 )
            goto LABEL_19;
          v20 = *(_WORD *)&v22 & 0x800;
LABEL_37:
          v17 = v20 != 0;
          goto LABEL_24;
        }
LABEL_33:
        v20 = v8 & *(_DWORD *)&v22;
        goto LABEL_37;
      }
LABEL_34:
      v20 = v19 & *(_DWORD *)&v22;
      goto LABEL_37;
    }
    if ( a2 > 0x100000 )
    {
      if ( a2 == 0x200000 )
      {
        *a3 = -((*((_BYTE *)&v22 + 28) & 2) != 0);
        return v7;
      }
      if ( a2 != 0x400000 )
      {
        if ( a2 == 0x800000 )
        {
          v13 = *((_BYTE *)&v22 + 28);
          goto LABEL_14;
        }
        if ( a2 == 0x1000000 )
        {
          v15 = *((_BYTE *)&v22 + 28);
          goto LABEL_16;
        }
        if ( a2 != 0x2000000 )
        {
LABEL_19:
          *a3 = v3;
          return v7;
        }
        v18 = *((_BYTE *)&v22 + 28);
        goto LABEL_26;
      }
      v21 = *((_BYTE *)&v22 + 28);
    }
    else
    {
      if ( a2 == 0x100000 )
      {
        v20 = *(_DWORD *)&v22 & 0x10000;
        goto LABEL_37;
      }
      v19 = 0x8000;
      if ( a2 != 0x8000 )
      {
        if ( a2 == 0x10000 )
          goto LABEL_33;
        if ( a2 == 0x20000 )
        {
          v20 = *(_WORD *)&v22 & 0x2000;
          goto LABEL_37;
        }
        if ( a2 != 0x40000 )
        {
          if ( a2 != 0x80000 )
            goto LABEL_19;
          v16 = *((_BYTE *)&v22 + 28);
          goto LABEL_22;
        }
        goto LABEL_34;
      }
      v21 = (char)v22;
    }
    v14 = v21 & 4;
    goto LABEL_23;
  }
  return v7;
}
