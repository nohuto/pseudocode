/*
 * XREFs of ?GetCategory@CStorageSystemTypeCategorizer@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x180150050
 * Callers:
 *     <none>
 * Callees:
 *     GetBytesProperty @ 0x18015022C (GetBytesProperty.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CStorageSystemTypeCategorizer::GetCategory(
        CStorageSystemTypeCategorizer *this,
        unsigned int a2,
        const struct _ITEMID_CHILD *const *a3,
        unsigned int *a4)
{
  unsigned int v4; // ebx
  __int64 v8; // rbp
  const PROPERTYKEY *v9; // rax
  _DWORD v11[6]; // [rsp+30h] [rbp-48h] BYREF

  v4 = 0;
  if ( *((_QWORD *)this + 3) )
  {
    if ( a2 )
    {
      v8 = a2;
      do
      {
        *a4 = 9339;
        if ( (int)GetBytesProperty(*((_QWORD *)this + 3), *a3, &PKEY_DescriptionID, v11, 20) >= 0 )
        {
          v9 = (const PROPERTYKEY *)&unk_1806169B8;
          while ( v11[0] != v9->fmtid.Data1 )
          {
            v9 = (const PROPERTYKEY *)((char *)v9 + 8);
            if ( v9 == &PKEY_DescriptionID )
              goto LABEL_10;
          }
          *a4 = *(_DWORD *)&v9->fmtid.Data2;
        }
LABEL_10:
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
