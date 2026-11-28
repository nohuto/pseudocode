/*
 * XREFs of ??0?$CCoSimpleArray@UDISPLAY_OBJECT_CONTAINER_DATA@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UDISPLAY_OBJECT_CONTAINER_DATA@@@@@@QEAA@XZ @ 0x18010352C
 * Callers:
 *     _dynamic_initializer_for__CDeviceEventHandler::s_saDOCD__ @ 0x1800012D0 (_dynamic_initializer_for__CDeviceEventHandler--s_saDOCD__.c)
 * Callees:
 *     <none>
 */

LPVOID *CCoSimpleArray<DISPLAY_OBJECT_CONTAINER_DATA,4294967294,CSimpleArrayStandardCompareHelper<DISPLAY_OBJECT_CONTAINER_DATA>>::CCoSimpleArray<DISPLAY_OBJECT_CONTAINER_DATA,4294967294,CSimpleArrayStandardCompareHelper<DISPLAY_OBJECT_CONTAINER_DATA>>()
{
  LPVOID *result; // rax

  result = &CDeviceEventHandler::s_saDOCD;
  *(_OWORD *)&CDeviceEventHandler::s_saDOCD = 0LL;
  unk_1805F1BF0 = 0LL;
  return result;
}
