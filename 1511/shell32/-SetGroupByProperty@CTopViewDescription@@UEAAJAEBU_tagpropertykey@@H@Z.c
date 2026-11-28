/*
 * XREFs of ?SetGroupByProperty@CTopViewDescription@@UEAAJAEBU_tagpropertykey@@H@Z @ 0x18023F570
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180116300 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 */

__int64 __fastcall CTopViewDescription::SetGroupByProperty(
        CTopViewDescription *this,
        const struct _tagpropertykey *a2,
        int a3)
{
  AcquireSRWLockExclusive((PSRWLOCK)this + 4);
  *(struct _tagpropertykey *)((char *)this + 1164) = *a2;
  if ( !(unsigned int)operator==((__int64)a2, (__int64)&PKEY_Null) )
  {
    *(GUID *)((char *)this + 1252) = a2->fmtid;
    *((_DWORD *)this + 317) = a2->pid;
    *(PROPERTYKEY *)((char *)this + 1224) = PKEY_Null;
  }
  *((_DWORD *)this + 296) = a3;
  ReleaseSRWLockExclusive((PSRWLOCK)this + 4);
  return CTopViewDescription::_WriteBack(this, 1);
}
