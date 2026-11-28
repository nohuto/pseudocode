/*
 * XREFs of ?Validate@Validator@JsonBuilder@@QEAAXXZ @ 0x180157B84
 * Callers:
 *     ?ValidateData@JsonBuilder@@QEBAXXZ @ 0x180157CC4 (-ValidateData@JsonBuilder@@QEBAXXZ.c)
 * Callees:
 *     memset @ 0x1800069D4 (memset.c)
 *     ?UpdateMap@Validator@JsonBuilder@@AEAAXIW4ValidationState@12@0@Z @ 0x180157B3C (-UpdateMap@Validator@JsonBuilder@@AEAAXIW4ValidationState@12@0@Z.c)
 */

void __fastcall JsonBuilder::Validator::Validate(void **this)
{
  unsigned int v2; // ebp
  _DWORD *v3; // r15
  int v4; // esi
  unsigned int v5; // ebx
  int v6; // esi

  memset(this[2], 0, (unsigned int)((*((_DWORD *)this + 2) >> 2) + 1));
  v2 = 0;
  do
  {
    v3 = *this;
    JsonBuilder::Validator::UpdateMap((__int64)this, v2, 0, 2);
    JsonBuilder::Validator::UpdateMap((__int64)this, v2 + 1, 0, 1);
    if ( HIBYTE(v3[v2 + 1]) != 0xFD )
    {
      v4 = 2;
      v5 = (2 * (v3[v2 + 1] & 0xFFFFFFu) + 15) >> 2;
      if ( v5 != 2 )
      {
        do
        {
          JsonBuilder::Validator::UpdateMap((__int64)this, v4 + v2, 0, 1);
          ++v4;
        }
        while ( v4 != v5 );
      }
      if ( HIBYTE(v3[v2 + 1]) < 0xFDu )
      {
        if ( v3[v2 + 2] > 0xF0000000 )
        {
          std::_Xinvalid_argument("JsonBuilder - corrupt data");
          __debugbreak();
        }
        v6 = v5 + (((unsigned __int64)(unsigned int)v3[v2 + 2] + 3) >> 2);
        while ( v5 != v6 )
        {
          JsonBuilder::Validator::UpdateMap((__int64)this, v5 + v2, 0, 1);
          ++v5;
        }
      }
    }
    v2 = v3[v2];
  }
  while ( v2 );
  JsonBuilder::Validator::UpdateMap((__int64)this, 0, 2, 3);
  if ( (*((_DWORD *)*this + 1) & 0xFFFFFF) != 0 || *((_BYTE *)*this + 7) != 0xFF )
  {
    std::_Xinvalid_argument("JsonBuilder - corrupt data");
    JUMPOUT(0x180157CC0LL);
  }
  JsonBuilder::Validator::ValidateRecurse((JsonBuilder::Validator *)this, 0);
}
