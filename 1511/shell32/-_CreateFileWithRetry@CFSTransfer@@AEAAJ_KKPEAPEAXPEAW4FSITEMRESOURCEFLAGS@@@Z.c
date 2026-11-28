/*
 * XREFs of ?_CreateFileWithRetry@CFSTransfer@@AEAAJ_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z @ 0x18043AA4C
 * Callers:
 *     ?CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z @ 0x180436C80 (-CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z.c)
 *     ?CreateItem@CFSTransfer@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z @ 0x180436FA0 (-CreateItem@CFSTransfer@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z.c)
 * Callees:
 *     ?_DestinationCreate@CFSTransfer@@AEAAJPEBG_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z @ 0x18043B170 (-_DestinationCreate@CFSTransfer@@AEAAJPEBG_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z.c)
 *     ?_HandleBaseApiErrorsDest@CFSTransfer@@AEAAJJK@Z @ 0x18043C67C (-_HandleBaseApiErrorsDest@CFSTransfer@@AEAAJJK@Z.c)
 */

__int64 __fastcall CFSTransfer::_CreateFileWithRetry(
        LPCWSTR *this,
        unsigned __int64 a2,
        unsigned int a3,
        void **a4,
        enum FSITEMRESOURCEFLAGS *a5)
{
  __int64 result; // rax
  unsigned int v10; // ebx

  do
  {
    result = *((unsigned int *)this + 197);
    if ( (int)result >= 0 )
    {
      result = CFSTransfer::_DestinationCreate((CFSTransfer *)this, this[30], a2, a3, a4, a5);
      if ( (int)result < 0 )
      {
        v10 = result;
        result = CFSTransfer::_HandleBaseApiErrorsDest((CFSTransfer *)this, result, a3);
        if ( (_DWORD)result == 2555907 )
          result = v10;
      }
    }
  }
  while ( (_DWORD)result == 2555908 );
  return result;
}
