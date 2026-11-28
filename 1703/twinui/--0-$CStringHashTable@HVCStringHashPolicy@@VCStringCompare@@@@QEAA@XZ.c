/*
 * XREFs of ??0?$CStringHashTable@HVCStringHashPolicy@@VCStringCompare@@@@QEAA@XZ @ 0x180278B00
 * Callers:
 *     ?GetAppProperties@WindowsTip@UI@Internal@Windows@@YAJPEBGPEAPEAG11@Z @ 0x180436AA8 (-GetAppProperties@WindowsTip@UI@Internal@Windows@@YAJPEBGPEAPEAG11@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CStringHashTable<int,CStringHashPolicy,CStringCompare>::CStringHashTable<int,CStringHashPolicy,CStringCompare>(
        CStringHashTable<int,CStringHashPolicy,CStringCompare> *this)
{
  *(_QWORD *)&this->_stringMap._cBuckets = 31LL;
  this->_stringMap._cItems = 0;
  this->_stringMap._rgBuckets = 0LL;
}
