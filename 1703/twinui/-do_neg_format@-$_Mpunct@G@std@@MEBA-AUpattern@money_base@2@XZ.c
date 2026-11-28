/*
 * XREFs of ?do_neg_format@?$_Mpunct@G@std@@MEBA?AUpattern@money_base@2@XZ @ 0x180115950
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

std::money_base::pattern *__fastcall std::_Mpunct<unsigned short>::do_neg_format(
        std::_Mpunct<char> *this,
        std::money_base::pattern *a2)
{
  *a2 = this->_Minusformat;
  return a2;
}
