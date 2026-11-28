/*
 * XREFs of ?get_IsApplicable@CConnectionPageMediaItemHandler@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800AF540
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CConnectionPageMediaItemHandler::get_IsApplicable(
        SystemSettings::DataModel::CConnectionPageMediaItemHandler *this,
        unsigned __int8 *a2)
{
  __int64 v4; // rax

  if ( !*((_BYTE *)this + 208) && *(_DWORD *)(*((_QWORD *)this + 10) + 16LL) != 4 )
  {
    v4 = *(_QWORD *)this;
    *((_BYTE *)this + 208) = 1;
    (*(void (__fastcall **)(SystemSettings::DataModel::CConnectionPageMediaItemHandler *, const wchar_t *, SystemSettings::DataModel::CConnectionPageMediaItemHandler *))(v4 + 272))(
      this,
      L"Init",
      this);
  }
  *a2 = *((_BYTE *)this + 210);
  return 0LL;
}
