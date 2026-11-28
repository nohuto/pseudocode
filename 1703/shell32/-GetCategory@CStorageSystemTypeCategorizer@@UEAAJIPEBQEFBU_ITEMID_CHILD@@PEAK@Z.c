/*
 * XREFs of ?GetCategory@CStorageSystemTypeCategorizer@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1802078A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?GetBytesProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAXI@Z @ 0x180207628 (-GetBytesProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAXI@Z.c)
 */

__int64 __fastcall CStorageSystemTypeCategorizer::GetCategory(
        struct IShellFolder2 **this,
        unsigned int a2,
        const struct _ITEMID_CHILD **a3,
        unsigned int *a4)
{
  unsigned int v4; // ebx
  __int64 v8; // rbp
  const unsigned __int16 *v9; // rax
  _DWORD v11[6]; // [rsp+30h] [rbp-48h] BYREF

  v4 = 0;
  if ( this[3] )
  {
    if ( a2 )
    {
      v8 = a2;
      do
      {
        *a4 = 9339;
        if ( (int)GetBytesProperty(this[3], *a3, &PKEY_DescriptionID, v11, 0x14u) >= 0 )
        {
          v9 = (const unsigned __int16 *)&unk_180575DD8;
          while ( v11[0] != *(_DWORD *)v9 )
          {
            v9 += 4;
            if ( v9 == &word_180575DF0 )
              goto LABEL_11;
          }
          *a4 = *((_DWORD *)v9 + 1);
        }
LABEL_11:
        ++a3;
        ++a4;
        --v8;
      }
      while ( v8 );
    }
  }
  else
  {
    return (unsigned int)-2147024891;
  }
  return v4;
}
