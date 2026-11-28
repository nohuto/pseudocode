/*
 * XREFs of ?Initialize@CCDBurn@@UEAAJH@Z @ 0x18022C530
 * Callers:
 *     <none>
 * Callees:
 *     SHRestricted @ 0x1801074B0 (SHRestricted.c)
 *     ?CDBurn_IsLiveFS@@YAXPEBGPEAH@Z @ 0x18022B0E4 (-CDBurn_IsLiveFS@@YAXPEBGPEAH@Z.c)
 *     ?DriveSupportsBurning@CCDBurn@@UEAAJH@Z @ 0x18022BDD0 (-DriveSupportsBurning@CCDBurn@@UEAAJH@Z.c)
 */

__int64 __fastcall CCDBurn::Initialize(CCDBurn *this, unsigned int a2)
{
  int v5; // ebx
  int v6; // [rsp+40h] [rbp+18h] BYREF

  if ( SHRestricted(REST_NOCDBURNING) )
    return 2147500037LL;
  v5 = CCDBurn::DriveSupportsBurning(this, a2);
  if ( v5 >= 0 )
  {
    CDBurn_IsLiveFS((const unsigned __int16 *)this + 26, &v6);
    if ( v6 )
      return (unsigned int)-2147467259;
  }
  return (unsigned int)v5;
}
