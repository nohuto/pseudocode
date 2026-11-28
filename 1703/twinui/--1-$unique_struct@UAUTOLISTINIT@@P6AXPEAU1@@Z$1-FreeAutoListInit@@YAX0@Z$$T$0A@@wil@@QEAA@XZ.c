/*
 * XREFs of ??1?$unique_struct@UAUTOLISTINIT@@P6AXPEAU1@@Z$1?FreeAutoListInit@@YAX0@Z$$T$0A@@wil@@QEAA@XZ @ 0x1801D4508
 * Callers:
 *     __lambda_b1f9cb55853c1e54fd43fdf532f80b83_::operator()_::_1_::dtor$5 @ 0x1801D4E2E (__lambda_b1f9cb55853c1e54fd43fdf532f80b83_--operator()_--_1_--dtor$5.c)
 * Callees:
 *     ?ClearAutoListInit@@YAXPEAUAUTOLISTINIT@@@Z @ 0x1801D5050 (-ClearAutoListInit@@YAXPEAUAUTOLISTINIT@@@Z.c)
 */

void __fastcall wil::unique_struct<AUTOLISTINIT,void (*)(AUTOLISTINIT *),&void FreeAutoListInit(AUTOLISTINIT *),std::nullptr_t,0>::~unique_struct<AUTOLISTINIT,void (*)(AUTOLISTINIT *),&void FreeAutoListInit(AUTOLISTINIT *),std::nullptr_t,0>(
        wil::unique_struct<AUTOLISTINIT,void (__cdecl*)(AUTOLISTINIT *),&FreeAutoListInit,std::nullptr_t,0> *this)
{
  SORTCOLUMN *rgSortColumns; // rcx

  ClearAutoListInit(this);
  CoTaskMemFree((LPVOID)this->rgStackKeys);
  rgSortColumns = (SORTCOLUMN *)this->rgSortColumns;
  this->rgStackKeys = 0LL;
  this->cStackKeys = 0;
  CoTaskMemFree(rgSortColumns);
  this->rgSortColumns = 0LL;
  this->cSortColumns = 0;
}
