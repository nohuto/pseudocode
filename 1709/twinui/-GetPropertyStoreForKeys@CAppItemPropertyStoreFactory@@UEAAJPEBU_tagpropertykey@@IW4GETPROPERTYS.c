/*
 * XREFs of ?GetPropertyStoreForKeys@CAppItemPropertyStoreFactory@@UEAAJPEBU_tagpropertykey@@IW4GETPROPERTYSTOREFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x180343C90
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180342194 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 */

__int64 __fastcall CAppItemPropertyStoreFactory::GetPropertyStoreForKeys(
        CAppItemPropertyStoreFactory *this,
        const _tagpropertykey *rgKeys,
        unsigned int cKeys,
        GETPROPERTYSTOREFLAGS flags,
        const _GUID *riid,
        void **ppv)
{
  const _tagpropertykey *v7; // r11
  CAppItemPropertyStoreFactory *v8; // rbx
  GETPROPERTYSTOREFLAGS v9; // edx
  bool v10; // cl
  __int64 v11; // r9
  unsigned __int64 v12; // r10
  int v13; // eax
  __int64 v14; // r10
  bool v15; // cf

  v7 = rgKeys;
  v8 = this;
  if ( (flags & 8) != 0 )
  {
    v9 = flags;
  }
  else
  {
    v10 = 0;
    if ( rgKeys )
    {
      v10 = 1;
      v11 = 0LL;
      do
      {
        if ( (unsigned int)v11 >= cKeys )
          break;
        v10 = 0;
        v12 = 0LL;
        do
        {
          if ( v12 >= 0xA8 )
            break;
          v13 = operator==(*(const _tagpropertykey *const *)((char *)c_rgInnateAppItemProperties + v12), &v7[v11]);
          v12 = v14 + 8;
          v10 = v13 != 0;
        }
        while ( !v13 );
        v11 = (unsigned int)(v11 + 1);
      }
      while ( v10 );
    }
    v15 = v10;
    this = v8;
    v9 = v15 ? GPS_FASTPROPERTIESONLY : GPS_DEFAULT;
  }
  return CAppItemPropertyStoreFactory::GetPropertyStore(this, v9, 0LL, riid, ppv);
}
